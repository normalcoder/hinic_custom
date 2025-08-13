IF0=enp7s0     # порт A
IF1=enp8s0     # порт B

sudo ip netns add left
sudo ip netns add right

sudo ip link set $IF0 down
sudo ip link set $IF1 down
sudo ip link set $IF0 netns left
sudo ip link set $IF1 netns right

# адреса из тестовой сети RFC 2544/5735
sudo ip -n left  addr add 198.18.0.1/30 dev $IF0
sudo ip -n right addr add 198.18.0.2/30 dev $IF1
sudo ip -n left  link set $IF0 up
sudo ip -n right link set $IF1 up


IF3=enp5s0     # порт A
IF4=enp6s0     # порт B


sudo ip netns add top
sudo ip netns add bottom

sudo ip link set $IF3 down
sudo ip link set $IF4 down
sudo ip link set $IF3 netns top
sudo ip link set $IF4 netns bottom

# адреса из тестовой сети RFC 2544/5735
sudo ip -n top  addr add 198.17.0.1/30 dev $IF3
sudo ip -n bottom addr add 198.17.0.2/30 dev $IF4
sudo ip -n top  link set $IF3 up
sudo ip -n bottom link set $IF4 up




sudo ip -n left  link set $IF0 down
sudo ip -n right link set $IF1 down
sudo ip -n top  link set $IF3 down
sudo ip -n bottom link set $IF4 down
sudo ip link set $IF0 netns 1
sudo ip link set $IF1 netns 1
sudo ip link set $IF3 netns 1
sudo ip link set $IF4 netns 1
sudo ip netns del left
sudo ip netns del right
sudo ip netns del top
sudo ip netns del bottom


