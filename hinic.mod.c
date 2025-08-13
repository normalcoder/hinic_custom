#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xbdc83d9f, "alloc_etherdev_mqs" },
	{ 0x9dd4105e, "free_irq" },
	{ 0xc45d298e, "is_vmalloc_addr" },
	{ 0xa7eeb160, "__skb_pad" },
	{ 0xdf4bee3d, "alloc_workqueue" },
	{ 0x367d8b10, "devlink_unregister" },
	{ 0x761d00ec, "dma_pool_create" },
	{ 0xc368a5e1, "param_ops_uint" },
	{ 0x57860fb4, "wait_for_completion_timeout" },
	{ 0x4589bd8b, "devm_kmalloc" },
	{ 0x78de09ff, "pci_enable_device" },
	{ 0x01bc02ab, "devlink_fmsg_binary_pair_put" },
	{ 0x2182515b, "__num_online_cpus" },
	{ 0x534ed5f3, "__msecs_to_jiffies" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0x40a621c5, "snprintf" },
	{ 0x65026e43, "complete" },
	{ 0x84237ca2, "pci_vfs_assigned" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0xf8b258e0, "devlink_fmsg_u32_pair_put" },
	{ 0x0a289700, "unregister_netdev" },
	{ 0x60c9c0b3, "__init_swait_queue_head" },
	{ 0x13520708, "dma_unmap_page_attrs" },
	{ 0x18f3ed77, "devlink_health_reporter_create" },
	{ 0x2cf3afc3, "__pci_register_driver" },
	{ 0xe97c47f7, "up" },
	{ 0x12ad300e, "iounmap" },
	{ 0xa1ddf4ac, "pci_request_regions" },
	{ 0x867fa30b, "devlink_health_report" },
	{ 0xa53f4e29, "memcpy" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0xe1b587ce, "devlink_alloc_ns" },
	{ 0x367d8b10, "devlink_register" },
	{ 0xf0cfe9d5, "pcpu_hot" },
	{ 0x367d8b10, "devlink_free" },
	{ 0xac53565c, "eth_validate_addr" },
	{ 0xc0addcad, "netif_napi_add_weight_locked" },
	{ 0x0feb1e94, "usleep_range_state" },
	{ 0x2396f5e6, "netdev_warn" },
	{ 0xc368a5e1, "param_ops_byte" },
	{ 0x5ae9ee26, "__per_cpu_offset" },
	{ 0x1476ca03, "__dynamic_dev_dbg" },
	{ 0x48296720, "pci_ioremap_bar" },
	{ 0xde338d9a, "_raw_spin_lock" },
	{ 0x2d01af44, "pci_unregister_driver" },
	{ 0xc71d3043, "netdev_rss_key_fill" },
	{ 0x2396f5e6, "netdev_err" },
	{ 0xd272d446, "__fentry__" },
	{ 0xe7f6a9a5, "pskb_expand_head" },
	{ 0xe1a85ad3, "dma_pool_alloc" },
	{ 0x74dc5bd9, "dev_driver_string" },
	{ 0x662f5290, "dev_addr_mod" },
	{ 0x282e1161, "eth_type_trans" },
	{ 0x5a844b26, "__x86_indirect_thunk_r11" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xcd79d644, "dma_map_page_attrs" },
	{ 0xd231fe56, "napi_complete_done" },
	{ 0x51905738, "do_trace_netlink_extack" },
	{ 0xf74ea628, "priv_to_devlink" },
	{ 0xd272d446, "schedule" },
	{ 0x7ad5a246, "skb_checksum_help" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0xde338d9a, "_raw_spin_unlock_bh" },
	{ 0x6fc2ea28, "__napi_schedule" },
	{ 0xd710adbf, "__kmalloc_large_noprof" },
	{ 0x668fabd4, "ipv6_skip_exthdr" },
	{ 0x2862bcce, "pci_enable_msix_range" },
	{ 0x7ec472ba, "numa_node" },
	{ 0x431c3b7a, "_dev_info" },
	{ 0x0a73d25a, "napi_gro_receive" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0xbd03ed67, "page_offset_base" },
	{ 0x2706c823, "devm_bitmap_zalloc" },
	{ 0xad2faf8c, "work_busy" },
	{ 0x9c0551c6, "tasklet_kill" },
	{ 0x3236da32, "__irq_apply_affinity_hint" },
	{ 0xd8abb5ab, "devm_kfree" },
	{ 0x431c3b7a, "_dev_err" },
	{ 0x6a9bd73f, "init_net" },
	{ 0xcc689fae, "softnet_data" },
	{ 0xf68aa3e1, "simple_open" },
	{ 0x9126ce86, "request_threaded_irq" },
	{ 0x3e1af5f1, "dma_pool_free" },
	{ 0xeb004fb8, "netif_set_real_num_tx_queues" },
	{ 0xb8db4b0b, "devlink_fmsg_u8_pair_put" },
	{ 0x476772a7, "netif_set_real_num_rx_queues" },
	{ 0xe97c47f7, "down" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xbeb1d261, "destroy_workqueue" },
	{ 0xf46d5bf3, "mutex_lock" },
	{ 0x7954998b, "dma_alloc_attrs" },
	{ 0x5a844b26, "__x86_indirect_thunk_rbx" },
	{ 0x7d49d091, "debugfs_remove" },
	{ 0x6fc2ea28, "napi_enable" },
	{ 0xc1717b37, "register_netdev" },
	{ 0x9c0551c6, "__tasklet_schedule" },
	{ 0x0a289700, "free_netdev" },
	{ 0xbd03ed67, "phys_base" },
	{ 0x86632fd6, "_find_next_bit" },
	{ 0xfcc2e8f3, "__local_bh_enable_ip" },
	{ 0xc1e6c71e, "__mutex_init" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x82fd7238, "__ubsan_handle_divrem_overflow" },
	{ 0x714f249e, "netif_tx_wake_queue" },
	{ 0x431c3b7a, "_dev_warn" },
	{ 0x5a844b26, "__x86_indirect_thunk_r10" },
	{ 0xc5cb7f3b, "pci_set_master" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0x386e4ba3, "kmemdup_noprof" },
	{ 0x94c9fb62, "csum_ipv6_magic" },
	{ 0x51967bdf, "__netdev_alloc_skb" },
	{ 0x7f89f020, "__netif_napi_del_locked" },
	{ 0x058c185a, "jiffies" },
	{ 0x47650a06, "dma_set_coherent_mask" },
	{ 0x2490087d, "devm_kasprintf" },
	{ 0xdd6830c7, "sprintf" },
	{ 0xbd03ed67, "vmemmap_base" },
	{ 0x82fd7238, "__ubsan_handle_shift_out_of_bounds" },
	{ 0xab48d875, "dma_pool_destroy" },
	{ 0x1cb3f009, "dma_free_attrs" },
	{ 0xf1de9e85, "vfree" },
	{ 0xf0f32985, "devlink_health_reporter_destroy" },
	{ 0xf46d5bf3, "mutex_unlock" },
	{ 0xd188c0bb, "pci_release_regions" },
	{ 0xd1f07d8f, "__kmalloc_cache_noprof" },
	{ 0xd7a59a65, "vzalloc_noprof" },
	{ 0x2d88a3ab, "cancel_work_sync" },
	{ 0x75738bed, "__warn_printk" },
	{ 0x53ab4618, "netif_carrier_off" },
	{ 0xc01aafd2, "get_random_u32" },
	{ 0xd500f1f3, "devlink_priv" },
	{ 0x99b13646, "__hw_addr_sync_dev" },
	{ 0x2dc527e2, "pci_disable_sriov" },
	{ 0xde338d9a, "_raw_spin_lock_bh" },
	{ 0x53ab4618, "netif_carrier_on" },
	{ 0xe7d76335, "debugfs_create_file_full" },
	{ 0x5a221064, "pci_disable_msix" },
	{ 0xc5cb7f3b, "pci_disable_device" },
	{ 0xcaf3028d, "devlink_fmsg_string_pair_put" },
	{ 0x47650a06, "dma_set_mask" },
	{ 0x224a53e7, "get_random_bytes" },
	{ 0xc6c69652, "dev_err_probe" },
	{ 0xdff18c89, "tasklet_setup" },
	{ 0x75864f7a, "napi_schedule_prep" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x6fc2ea28, "napi_disable" },
	{ 0x8dc9a6b0, "dev_kfree_skb_any_reason" },
	{ 0x662225ef, "debugfs_create_dir" },
	{ 0xde338d9a, "_raw_spin_unlock" },
	{ 0x437e81c7, "simple_read_from_buffer" },
	{ 0xc0c22416, "pci_enable_sriov" },
	{ 0x5a844b26, "__x86_indirect_thunk_r8" },
	{ 0x67628f51, "msleep" },
	{ 0xa62b1cc9, "kmalloc_caches" },
	{ 0x2396f5e6, "netdev_info" },
	{ 0xd272d446, "synchronize_net" },
	{ 0xab006604, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0xbdc83d9f,
	0x9dd4105e,
	0xc45d298e,
	0xa7eeb160,
	0xdf4bee3d,
	0x367d8b10,
	0x761d00ec,
	0xc368a5e1,
	0x57860fb4,
	0x4589bd8b,
	0x78de09ff,
	0x01bc02ab,
	0x2182515b,
	0x534ed5f3,
	0xd710adbf,
	0x40a621c5,
	0x65026e43,
	0x84237ca2,
	0x49733ad6,
	0xf8b258e0,
	0x0a289700,
	0x60c9c0b3,
	0x13520708,
	0x18f3ed77,
	0x2cf3afc3,
	0xe97c47f7,
	0x12ad300e,
	0xa1ddf4ac,
	0x867fa30b,
	0xa53f4e29,
	0xcb8b6ec6,
	0xe1b587ce,
	0x367d8b10,
	0xf0cfe9d5,
	0x367d8b10,
	0xac53565c,
	0xc0addcad,
	0x0feb1e94,
	0x2396f5e6,
	0xc368a5e1,
	0x5ae9ee26,
	0x1476ca03,
	0x48296720,
	0xde338d9a,
	0x2d01af44,
	0xc71d3043,
	0x2396f5e6,
	0xd272d446,
	0xe7f6a9a5,
	0xe1a85ad3,
	0x74dc5bd9,
	0x662f5290,
	0x282e1161,
	0x5a844b26,
	0x5a844b26,
	0xcd79d644,
	0xd231fe56,
	0x51905738,
	0xf74ea628,
	0xd272d446,
	0x7ad5a246,
	0xd272d446,
	0xde338d9a,
	0x6fc2ea28,
	0xd710adbf,
	0x668fabd4,
	0x2862bcce,
	0x7ec472ba,
	0x431c3b7a,
	0x0a73d25a,
	0x90a48d82,
	0xbd03ed67,
	0x2706c823,
	0xad2faf8c,
	0x9c0551c6,
	0x3236da32,
	0xd8abb5ab,
	0x431c3b7a,
	0x6a9bd73f,
	0xcc689fae,
	0xf68aa3e1,
	0x9126ce86,
	0x3e1af5f1,
	0xeb004fb8,
	0xb8db4b0b,
	0x476772a7,
	0xe97c47f7,
	0xbd03ed67,
	0xbeb1d261,
	0xf46d5bf3,
	0x7954998b,
	0x5a844b26,
	0x7d49d091,
	0x6fc2ea28,
	0xc1717b37,
	0x9c0551c6,
	0x0a289700,
	0xbd03ed67,
	0x86632fd6,
	0xfcc2e8f3,
	0xc1e6c71e,
	0xe54e0a6b,
	0x82fd7238,
	0x714f249e,
	0x431c3b7a,
	0x5a844b26,
	0xc5cb7f3b,
	0xd272d446,
	0x386e4ba3,
	0x94c9fb62,
	0x51967bdf,
	0x7f89f020,
	0x058c185a,
	0x47650a06,
	0x2490087d,
	0xdd6830c7,
	0xbd03ed67,
	0x82fd7238,
	0xab48d875,
	0x1cb3f009,
	0xf1de9e85,
	0xf0f32985,
	0xf46d5bf3,
	0xd188c0bb,
	0xd1f07d8f,
	0xd7a59a65,
	0x2d88a3ab,
	0x75738bed,
	0x53ab4618,
	0xc01aafd2,
	0xd500f1f3,
	0x99b13646,
	0x2dc527e2,
	0xde338d9a,
	0x53ab4618,
	0xe7d76335,
	0x5a221064,
	0xc5cb7f3b,
	0xcaf3028d,
	0x47650a06,
	0x224a53e7,
	0xc6c69652,
	0xdff18c89,
	0x75864f7a,
	0xe4de56b4,
	0x6fc2ea28,
	0x8dc9a6b0,
	0x662225ef,
	0xde338d9a,
	0x437e81c7,
	0xc0c22416,
	0x5a844b26,
	0x67628f51,
	0xa62b1cc9,
	0x2396f5e6,
	0xd272d446,
	0xab006604,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"alloc_etherdev_mqs\0"
	"free_irq\0"
	"is_vmalloc_addr\0"
	"__skb_pad\0"
	"alloc_workqueue\0"
	"devlink_unregister\0"
	"dma_pool_create\0"
	"param_ops_uint\0"
	"wait_for_completion_timeout\0"
	"devm_kmalloc\0"
	"pci_enable_device\0"
	"devlink_fmsg_binary_pair_put\0"
	"__num_online_cpus\0"
	"__msecs_to_jiffies\0"
	"__kmalloc_noprof\0"
	"snprintf\0"
	"complete\0"
	"pci_vfs_assigned\0"
	"queue_work_on\0"
	"devlink_fmsg_u32_pair_put\0"
	"unregister_netdev\0"
	"__init_swait_queue_head\0"
	"dma_unmap_page_attrs\0"
	"devlink_health_reporter_create\0"
	"__pci_register_driver\0"
	"up\0"
	"iounmap\0"
	"pci_request_regions\0"
	"devlink_health_report\0"
	"memcpy\0"
	"kfree\0"
	"devlink_alloc_ns\0"
	"devlink_register\0"
	"pcpu_hot\0"
	"devlink_free\0"
	"eth_validate_addr\0"
	"netif_napi_add_weight_locked\0"
	"usleep_range_state\0"
	"netdev_warn\0"
	"param_ops_byte\0"
	"__per_cpu_offset\0"
	"__dynamic_dev_dbg\0"
	"pci_ioremap_bar\0"
	"_raw_spin_lock\0"
	"pci_unregister_driver\0"
	"netdev_rss_key_fill\0"
	"netdev_err\0"
	"__fentry__\0"
	"pskb_expand_head\0"
	"dma_pool_alloc\0"
	"dev_driver_string\0"
	"dev_addr_mod\0"
	"eth_type_trans\0"
	"__x86_indirect_thunk_r11\0"
	"__x86_indirect_thunk_rax\0"
	"dma_map_page_attrs\0"
	"napi_complete_done\0"
	"do_trace_netlink_extack\0"
	"priv_to_devlink\0"
	"schedule\0"
	"skb_checksum_help\0"
	"__stack_chk_fail\0"
	"_raw_spin_unlock_bh\0"
	"__napi_schedule\0"
	"__kmalloc_large_noprof\0"
	"ipv6_skip_exthdr\0"
	"pci_enable_msix_range\0"
	"numa_node\0"
	"_dev_info\0"
	"napi_gro_receive\0"
	"__ubsan_handle_out_of_bounds\0"
	"page_offset_base\0"
	"devm_bitmap_zalloc\0"
	"work_busy\0"
	"tasklet_kill\0"
	"__irq_apply_affinity_hint\0"
	"devm_kfree\0"
	"_dev_err\0"
	"init_net\0"
	"softnet_data\0"
	"simple_open\0"
	"request_threaded_irq\0"
	"dma_pool_free\0"
	"netif_set_real_num_tx_queues\0"
	"devlink_fmsg_u8_pair_put\0"
	"netif_set_real_num_rx_queues\0"
	"down\0"
	"random_kmalloc_seed\0"
	"destroy_workqueue\0"
	"mutex_lock\0"
	"dma_alloc_attrs\0"
	"__x86_indirect_thunk_rbx\0"
	"debugfs_remove\0"
	"napi_enable\0"
	"register_netdev\0"
	"__tasklet_schedule\0"
	"free_netdev\0"
	"phys_base\0"
	"_find_next_bit\0"
	"__local_bh_enable_ip\0"
	"__mutex_init\0"
	"__fortify_panic\0"
	"__ubsan_handle_divrem_overflow\0"
	"netif_tx_wake_queue\0"
	"_dev_warn\0"
	"__x86_indirect_thunk_r10\0"
	"pci_set_master\0"
	"__x86_return_thunk\0"
	"kmemdup_noprof\0"
	"csum_ipv6_magic\0"
	"__netdev_alloc_skb\0"
	"__netif_napi_del_locked\0"
	"jiffies\0"
	"dma_set_coherent_mask\0"
	"devm_kasprintf\0"
	"sprintf\0"
	"vmemmap_base\0"
	"__ubsan_handle_shift_out_of_bounds\0"
	"dma_pool_destroy\0"
	"dma_free_attrs\0"
	"vfree\0"
	"devlink_health_reporter_destroy\0"
	"mutex_unlock\0"
	"pci_release_regions\0"
	"__kmalloc_cache_noprof\0"
	"vzalloc_noprof\0"
	"cancel_work_sync\0"
	"__warn_printk\0"
	"netif_carrier_off\0"
	"get_random_u32\0"
	"devlink_priv\0"
	"__hw_addr_sync_dev\0"
	"pci_disable_sriov\0"
	"_raw_spin_lock_bh\0"
	"netif_carrier_on\0"
	"debugfs_create_file_full\0"
	"pci_disable_msix\0"
	"pci_disable_device\0"
	"devlink_fmsg_string_pair_put\0"
	"dma_set_mask\0"
	"get_random_bytes\0"
	"dev_err_probe\0"
	"tasklet_setup\0"
	"napi_schedule_prep\0"
	"__ubsan_handle_load_invalid_value\0"
	"napi_disable\0"
	"dev_kfree_skb_any_reason\0"
	"debugfs_create_dir\0"
	"_raw_spin_unlock\0"
	"simple_read_from_buffer\0"
	"pci_enable_sriov\0"
	"__x86_indirect_thunk_r8\0"
	"msleep\0"
	"kmalloc_caches\0"
	"netdev_info\0"
	"synchronize_net\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");

MODULE_ALIAS("pci:v000019E5d00001822sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000019E5d00000200sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000019E5d00000205sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000019E5d00000210sv*sd*bc*sc*i*");
MODULE_ALIAS("pci:v000019E5d0000375Esv*sd*bc*sc*i*");

MODULE_INFO(srcversion, "0AB0983F8A0B287A0AFDAE5");
