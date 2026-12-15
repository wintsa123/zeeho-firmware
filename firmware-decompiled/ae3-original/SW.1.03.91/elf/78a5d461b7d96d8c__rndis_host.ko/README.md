<!-- index_readmes.py -->

# rndis_host.ko · AArch64 · 78a5d461b7d9

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 10 · 未确认 30 · 截断正文 23 · 无正文 0 · 外部符号 23 · 控制流预警 25

- 分类：内核模块
- 目录：\`78a5d461b7d96d8c__rndis_host.ko/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/78a5d461b7d96d8c__rndis_host.ko\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100000](functions/0x100000.c) \`rndis_status\` — 将调用转交给 _mcount，不传入参数。
- [0x100b90](functions/0x100b90.c) \`init_module\` — 初始化 module。
- [0x100bc8](functions/0x100bc8.c) \`cleanup_module\` — 将调用转交给 usb_deregister。
- [0x100018](functions/0x100018.c) \`rndis_command\` — 功能未能确认；可见对 _mcount、usb_control_msg 的调用。
- [0x100458](functions/0x100458.c) \`generic_rndis_bind\` — 功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
- [0x100880](functions/0x100880.c) \`rndis_unbind\` — 功能未能确认；可见对 _mcount、kmem_cache_alloc_trace 的调用。
- [0x100908](functions/0x100908.c) \`rndis_tx_fixup\` — 功能未能确认；可见对 _mcount、memmove 的调用。
- [0x100a48](functions/0x100a48.c) \`rndis_rx_fixup\` — 功能未能确认；可见对 _mcount、skb_pull 的调用。

## 调用线索

- [0x100310](functions/0x100310.c) → \`rndis_command\`
- [0x100458](functions/0x100458.c) → \`rndis_command\`
- [0x100848](functions/0x100848.c) → \`generic_rndis_bind\`
- [0x100880](functions/0x100880.c) → \`rndis_command\`

## 待复核

- 未确认功能：30 个；正文截断：23 个；控制流预警：25 个。
- [0x100018](functions/0x100018.c) — 未确认
- [0x100310](functions/0x100310.c) — 未确认
- [0x100458](functions/0x100458.c) — 未确认、全局起始猜测/不返回
- [0x100848](functions/0x100848.c) — 未确认
- [0x100880](functions/0x100880.c) — 未确认、全局起始猜测
- [0x100908](functions/0x100908.c) — 未确认
- [0x100a48](functions/0x100a48.c) — 未确认
- [0x102008](functions/0x102008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x102010](functions/0x102010.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102018](functions/0x102018.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102020](functions/0x102020.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102030](functions/0x102030.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102038](functions/0x102038.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102048](functions/0x102048.c) — 未确认、截断、坏指令控制流/坏指令截断
- [0x102050](functions/0x102050.c) — 未确认、截断、坏指令控制流/坏指令截断
