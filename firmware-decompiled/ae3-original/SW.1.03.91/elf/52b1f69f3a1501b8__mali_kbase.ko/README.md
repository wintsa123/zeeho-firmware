<!-- index_readmes.py -->

# mali_kbase.ko · AArch64 · 52b1f69f3a15

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1186 · 未确认 1367 · 截断正文 210 · 无正文 0 · 外部符号 210 · 控制流预警 464

- 分类：内核模块
- 目录：\`52b1f69f3a1501b8__mali_kbase.ko/functions/\`，共 1396 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/52b1f69f3a1501b8__mali_kbase.ko\`

## 建议阅读顺序

> 本目录共 1396 个函数，建议先读下列入口。

- [0x12a798](functions/0x12a798.c) \`kbase_as_fault_debugfs_init\` — 将调用转交给 _mcount，不传入参数。
- [0x1005f8](functions/0x1005f8.c) \`kbasep_trace_dump\` — 将调用转交给 _mcount，不传入参数。
- [0x101458](functions/0x101458.c) \`kbase_mem_halt\` — 将调用转交给 _mcount，不传入参数。
- [0x109220](functions/0x109220.c) \`kbase_jd_free_external_resources\` — 将调用转交给 _mcount，不传入参数。
- [0x10c580](functions/0x10c580.c) \`kbasep_js_devdata_halt\` — 将调用转交给 _mcount，不传入参数。
- [0x10c598](functions/0x10c598.c) \`kbasep_js_devdata_term\` — 将调用转交给 _mcount，不传入参数。
- [0x127668](functions/0x127668.c) \`kbase_tlstream_term\` — 将调用转交给 _mcount，不传入参数。
- [0x130be8](functions/0x130be8.c) \`kbase_backend_release_ctx_noirq\` — 将调用转交给 _mcount，不传入参数。

## 调用线索

- [0x100094](functions/0x100094.c) → \`kbase_hw_set_issues_mask\`、\`kbase_hw_set_features_mask\`、\`kbase_gpuprops_set_features\`、\`page_fault_worker\`、\`bus_fault_worker\`、\`kbasep_as_do_poke\`
- [0x100098](functions/0x100098.c) → \`kbase_hw_set_issues_mask\`、\`kbase_hw_set_features_mask\`、\`kbase_gpuprops_set_features\`、\`page_fault_worker\`、\`bus_fault_worker\`、\`kbasep_as_do_poke\`
- [0x100548](functions/0x100548.c) → \`kbase_instr_backend_term\`
- [0x100df8](functions/0x100df8.c) → \`__kbase_tlstream_aux_jit_stats\`
- [0x101328](functions/0x101328.c) → \`kbase_mem_pool_group_config_set_max_size\`、\`kbase_mem_pool_group_init\`
- [0x101470](functions/0x101470.c) → \`kbase_mem_pool_group_term\`
- [0x101570](functions/0x101570.c) → \`kbase_alloc_free_region\`
- [0x1016d8](functions/0x1016d8.c) → \`kbase_alloc_free_region\`
- [0x101ad8](functions/0x101ad8.c) → \`kbase_region_tracker_find_region_base_address\`、\`kbase_alloc_free_region\`
- [0x101c18](functions/0x101c18.c) → \`kbase_region_tracker_find_region_enclosing_address\`、\`kbase_alloc_free_region\`
- [0x101d28](functions/0x101d28.c) → \`kbase_mmu_teardown_pages\`
- [0x101f08](functions/0x101f08.c) → \`kbase_os_mem_map_lock\`、\`kbase_os_mem_map_unlock\`
- [0x101f74](functions/0x101f74.c) → \`kbase_region_tracker_find_region_enclosing_address\`
- [0x101f78](functions/0x101f78.c) → \`kbase_region_tracker_find_region_enclosing_address\`
- [0x102258](functions/0x102258.c) → \`kbase_os_mem_map_lock\`、\`kbase_region_tracker_find_region_enclosing_address\`、\`kbase_mem_do_sync_imported\`、\`kbase_sync_single\`、\`kbase_os_mem_map_unlock\`
- [0x1025a0](functions/0x1025a0.c) → \`kbase_cache_enabled\`
- [0x102760](functions/0x102760.c) → \`kbasep_os_process_page_usage_update\`、\`kbase_mem_pool_alloc_pages\`、\`__kbase_tlstream_aux_pagesalloc\`
- [0x102950](functions/0x102950.c) → \`kbasep_os_process_page_usage_update\`、\`kbase_mem_pool_alloc_pages_locked\`、\`__kbase_tlstream_aux_pagesalloc\`
- [0x102ae8](functions/0x102ae8.c) → \`kbase_mem_pool_free_pages\`、\`kbase_mem_pool_free\`、\`kbasep_os_process_page_usage_update\`、\`__kbase_tlstream_aux_pagesalloc\`
- [0x102e70](functions/0x102e70.c) → \`kbase_mem_pool_free_pages_locked\`、\`kbase_mem_pool_free_locked\`、\`kbasep_os_process_page_usage_update\`、\`__kbase_tlstream_aux_pagesalloc\`

## 待复核

- 未确认功能：1367 个；正文截断：210 个；控制流预警：464 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100068](functions/0x100068.c) — 未确认
- [0x100094](functions/0x100094.c) — 未确认、不返回
- [0x100098](functions/0x100098.c) — 未确认、不返回
- [0x100548](functions/0x100548.c) — 未确认、不返回
- [0x1005c8](functions/0x1005c8.c) — 未确认
- [0x100610](functions/0x100610.c) — 未确认
- [0x10064c](functions/0x10064c.c) — 未确认、不返回
- [0x100650](functions/0x100650.c) — 未确认、不返回
- [0x1006d0](functions/0x1006d0.c) — 未确认、不返回
- [0x100750](functions/0x100750.c) — 未确认
- [0x100780](functions/0x100780.c) — 未确认
- [0x1007e8](functions/0x1007e8.c) — 未确认
- [0x1008ec](functions/0x1008ec.c) — 未确认
- [0x1008f0](functions/0x1008f0.c) — 未确认
