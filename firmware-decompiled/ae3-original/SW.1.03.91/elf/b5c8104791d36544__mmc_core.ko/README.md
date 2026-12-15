<!-- index_readmes.py -->

# mmc_core.ko · AArch64 · b5c8104791d3

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 383 · 未确认 521 · 截断正文 139 · 无正文 0 · 外部符号 139 · 控制流预警 245

- 分类：内核模块
- 目录：\`b5c8104791d36544__mmc_core.ko/functions/\`，共 522 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b5c8104791d36544__mmc_core.ko\`

## 建议阅读顺序

> 本目录共 522 个函数，建议先读下列入口。

- [0x113880](functions/0x113880.c) \`init_module\` — 初始化 module。
- [0x105578](functions/0x105578.c) \`mmc_latency_hist_sysfs_init\` — 功能未能确认；可见对 _mcount、device_create_file 的调用。
- [0x100000](functions/0x100000.c) \`mmc_set_data_timeout\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100188](functions/0x100188.c) \`mmc_align_data_size\` — 功能未能确认；可见对 _mcount 的调用。
- [0x1001b8](functions/0x1001b8.c) \`mmc_set_bus_width\` — 功能未能确认；可见对 _mcount 的调用。
- [0x1001f8](functions/0x1001f8.c) \`mmc_set_timing\` — 功能未能确认；可见对 _mcount 的调用。
- [0x1003b8](functions/0x1003b8.c) \`mmc_can_erase\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100410](functions/0x100410.c) \`mmc_can_trim\` — 功能未能确认；可见对 _mcount 的调用。

## 调用线索

- [0x1017dc](functions/0x1017dc.c) → \`mmc_retune\`、\`mmc_request_done\`
- [0x1017e0](functions/0x1017e0.c) → \`mmc_retune\`、\`mmc_request_done\`
- [0x101990](functions/0x101990.c) → \`mmc_retune_hold\`
- [0x101cc8](functions/0x101cc8.c) → \`__mmc_claim_host\`
- [0x101dc8](functions/0x101dc8.c) → \`__mmc_claim_host\`、\`mmc_send_status\`、\`mmc_send_hpi_cmd\`、\`mmc_release_host\`
- [0x101f38](functions/0x101f38.c) → \`mmc_interrupt_hpi\`、\`mmc_retune_release\`
- [0x102098](functions/0x102098.c) → \`mmc_wait_for_req_done\`
- [0x1021b0](functions/0x1021b0.c) → \`mmc_wait_for_req\`
- [0x102260](functions/0x102260.c) → \`mmc_wait_for_cmd\`
- [0x1022f8](functions/0x1022f8.c) → \`mmc_wait_for_cmd\`
- [0x10236c](functions/0x10236c.c) → \`__mmc_claim_host\`、\`mmc_get_ext_csd\`、\`mmc_release_host\`
- [0x102370](functions/0x102370.c) → \`__mmc_claim_host\`、\`mmc_get_ext_csd\`、\`mmc_release_host\`
- [0x1023dc](functions/0x1023dc.c) → \`mmc_release_host\`
- [0x1023e0](functions/0x1023e0.c) → \`mmc_release_host\`
- [0x1029f4](functions/0x1029f4.c) → \`mmc_retune_hold\`、\`mmc_wait_for_cmd\`、\`mmc_retune_release\`
- [0x1029f8](functions/0x1029f8.c) → \`mmc_retune_hold\`、\`mmc_wait_for_cmd\`、\`mmc_retune_release\`
- [0x102f5c](functions/0x102f5c.c) → \`mmc_interrupt_hpi\`、\`mmc_retune_release\`
- [0x102f60](functions/0x102f60.c) → \`mmc_interrupt_hpi\`、\`mmc_retune_release\`
- [0x102fbc](functions/0x102fbc.c) → \`mmc_read_bkops_status\`、\`__mmc_claim_host\`、\`mmc_retune_hold\`、\`__mmc_switch\`、\`mmc_retune_release\`、\`mmc_release_host\`
- [0x102fc0](functions/0x102fc0.c) → \`mmc_read_bkops_status\`、\`__mmc_claim_host\`、\`mmc_retune_hold\`、\`__mmc_switch\`、\`mmc_retune_release\`、\`mmc_release_host\`

## 待复核

- 未确认功能：521 个；正文截断：139 个；控制流预警：245 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100188](functions/0x100188.c) — 未确认
- [0x1001b4](functions/0x1001b4.c) — 未确认
- [0x1001b8](functions/0x1001b8.c) — 未确认
- [0x1001f8](functions/0x1001f8.c) — 未确认
- [0x100238](functions/0x100238.c) — 未确认
- [0x1003b4](functions/0x1003b4.c) — 未确认
- [0x1003b8](functions/0x1003b8.c) — 未确认
- [0x100410](functions/0x100410.c) — 未确认
- [0x100458](functions/0x100458.c) — 未确认
- [0x100484](functions/0x100484.c) — 未确认
- [0x100488](functions/0x100488.c) — 未确认
- [0x1004f8](functions/0x1004f8.c) — 未确认
- [0x100540](functions/0x100540.c) — 未确认
- [0x1005a0](functions/0x1005a0.c) — 未确认、类型传播不收敛
