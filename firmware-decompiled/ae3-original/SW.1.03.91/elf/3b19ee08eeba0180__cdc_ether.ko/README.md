<!-- index_readmes.py -->

# cdc_ether.ko · AArch64 · 3b19ee08eeba

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 30 · 截断正文 19 · 无正文 0 · 外部符号 19 · 控制流预警 19

- 分类：内核模块
- 目录：\`3b19ee08eeba0180__cdc_ether.ko/functions/\`，共 32 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/3b19ee08eeba0180__cdc_ether.ko\`

## 建议阅读顺序

> 本目录共 32 个函数，建议先读下列入口。

- [0x1008e0](functions/0x1008e0.c) \`init_module\` — 初始化 module。
- [0x100918](functions/0x100918.c) \`cleanup_module\` — 将调用转交给 usb_deregister。
- [0x100000](functions/0x100000.c) \`usbnet_cdc_unbind\` — 功能未能确认；可见对 _mcount、usb_driver_release_interface 的调用。
- [0x100108](functions/0x100108.c) \`usbnet_generic_cdc_bind\` — 功能未能确认；可见对 _mcount、cdc_parse_cdc_header 的调用。
- [0x1005b0](functions/0x1005b0.c) \`usbnet_cdc_bind\` — 功能未能确认；可见对 _mcount、usbnet_generic_cdc_bind 的调用。
- [0x100800](functions/0x100800.c) \`usbnet_cdc_status\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100840](functions/0x100840.c) \`usbnet_cdc_zte_status\` — 功能未能确认；可见对 _mcount、netif_carrier_off 的调用。
- [0x100080](functions/0x100080.c) \`FUN_00100080\` — 功能未能确认；可见对 _mcount、usb_control_msg 的调用。

## 调用线索

- [0x1005b0](functions/0x1005b0.c) → \`usbnet_generic_cdc_bind\`
- [0x10063c](functions/0x10063c.c) → \`usbnet_cdc_bind\`
- [0x100640](functions/0x100640.c) → \`usbnet_cdc_bind\`

## 待复核

- 未确认功能：30 个；正文截断：19 个；控制流预警：19 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100080](functions/0x100080.c) — 未确认
- [0x100108](functions/0x100108.c) — 未确认
- [0x100540](functions/0x100540.c) — 未确认
- [0x1005b0](functions/0x1005b0.c) — 未确认
- [0x10063c](functions/0x10063c.c) — 未确认
- [0x100640](functions/0x100640.c) — 未确认
- [0x1006c4](functions/0x1006c4.c) — 未确认
- [0x1006c8](functions/0x1006c8.c) — 未确认
- [0x100800](functions/0x100800.c) — 未确认
- [0x100840](functions/0x100840.c) — 未确认
- [0x102008](functions/0x102008.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102010](functions/0x102010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102018](functions/0x102018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102020](functions/0x102020.c) — 未确认、截断、坏指令控制流/坏指令截断
