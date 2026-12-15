<!-- index_readmes.py -->

# usb-storage.ko · AArch64 · 8a0b76ce4419

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 84 · 未确认 172 · 截断正文 90 · 无正文 0 · 外部符号 90 · 控制流预警 100

- 分类：内核模块
- 目录：\`8a0b76ce4419c9e6__usb-storage.ko/functions/\`，共 174 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8a0b76ce4419c9e6__usb-storage.ko\`

## 建议阅读顺序

> 本目录共 174 个函数，建议先读下列入口。

- [0x1041d0](functions/0x1041d0.c) \`init_module\` — 初始化 module。
- [0x104240](functions/0x104240.c) \`cleanup_module\` — 将调用转交给 usb_deregister。
- [0x100050](functions/0x100050.c) \`usb_stor_host_template_init\` — 功能未能确认；可见对 _mcount 的调用。
- [0x103a50](functions/0x103a50.c) \`usb_stor_euscsi_init\` — 功能未能确认；可见对 _mcount、usb_stor_control_msg 的调用。
- [0x103ab0](functions/0x103ab0.c) \`usb_stor_ucr61s2b_init\` — 功能未能确认；可见对 _mcount、usb_stor_bulk_transfer_buf 的调用。
- [0x103b68](functions/0x103b68.c) \`usb_stor_huawei_e220_init\` — 功能未能确认；可见对 _mcount、usb_stor_control_msg 的调用。
- [0x103dc0](functions/0x103dc0.c) \`sierra_ms_init\` — 功能未能确认；可见对 _mcount、scsi_get_host_dev 的调用。
- [0x103f08](functions/0x103f08.c) \`option_ms_init\` — 功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。

## 调用线索

- [0x100b4c](functions/0x100b4c.c) → \`usb_stor_port_reset\`
- [0x100b50](functions/0x100b50.c) → \`usb_stor_port_reset\`
- [0x100be8](functions/0x100be8.c) → \`usb_stor_stop_transport\`
- [0x100eb4](functions/0x100eb4.c) → \`usb_stor_invoke_transport\`
- [0x100eb8](functions/0x100eb8.c) → \`usb_stor_invoke_transport\`
- [0x10104c](functions/0x10104c.c) → \`usb_stor_access_xfer_buf\`
- [0x101050](functions/0x101050.c) → \`usb_stor_access_xfer_buf\`
- [0x1010c4](functions/0x1010c4.c) → \`usb_stor_invoke_transport\`
- [0x1010c8](functions/0x1010c8.c) → \`usb_stor_invoke_transport\`
- [0x10112c](functions/0x10112c.c) → \`usb_stor_invoke_transport\`
- [0x101130](functions/0x101130.c) → \`usb_stor_invoke_transport\`
- [0x101478](functions/0x101478.c) → \`usb_stor_control_msg\`
- [0x101600](functions/0x101600.c) → \`usb_stor_clear_halt\`
- [0x1019f8](functions/0x1019f8.c) → \`usb_stor_bulk_transfer_buf\`、\`usb_stor_bulk_srb\`、\`usb_stor_access_xfer_buf\`
- [0x101d48](functions/0x101d48.c) → \`usb_stor_bulk_transfer_buf\`
- [0x101df0](functions/0x101df0.c) → \`usb_stor_control_msg\`、\`usb_stor_clear_halt\`
- [0x101ff4](functions/0x101ff4.c) → \`usb_stor_ctrl_transfer\`、\`usb_stor_bulk_srb\`、\`usb_stor_clear_halt\`
- [0x101ff8](functions/0x101ff8.c) → \`usb_stor_ctrl_transfer\`、\`usb_stor_bulk_srb\`、\`usb_stor_clear_halt\`
- [0x102278](functions/0x102278.c) → \`usb_stor_control_msg\`
- [0x1023b0](functions/0x1023b0.c) → \`usb_stor_port_reset\`、\`usb_stor_report_device_reset\`

## 待复核

- 未确认功能：172 个；正文截断：90 个；控制流预警：100 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100028](functions/0x100028.c) — 未确认
- [0x100050](functions/0x100050.c) — 未确认
- [0x100168](functions/0x100168.c) — 未确认
- [0x1001d8](functions/0x1001d8.c) — 未确认
- [0x100228](functions/0x100228.c) — 未确认、类型传播不收敛
- [0x1007a0](functions/0x1007a0.c) — 未确认
- [0x100810](functions/0x100810.c) — 未确认
- [0x100ae0](functions/0x100ae0.c) — 未确认
- [0x100b4c](functions/0x100b4c.c) — 未确认
- [0x100b50](functions/0x100b50.c) — 未确认
- [0x100b8c](functions/0x100b8c.c) — 未确认
- [0x100b90](functions/0x100b90.c) — 未确认
- [0x100be8](functions/0x100be8.c) — 未确认
- [0x100c98](functions/0x100c98.c) — 未确认
