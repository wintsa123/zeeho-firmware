<!-- index_readmes.py -->

# cdc_ncm.ko · AArch64 · 865ce7c4e0a5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 41 · 未确认 89 · 截断正文 50 · 无正文 0 · 外部符号 50 · 控制流预警 52

- 分类：内核模块
- 目录：\`865ce7c4e0a5f70f__cdc_ncm.ko/functions/\`，共 91 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/865ce7c4e0a5f70f__cdc_ncm.ko\`

## 建议阅读顺序

> 本目录共 91 个函数，建议先读下列入口。

- [0x102938](functions/0x102938.c) \`init_module\` — 初始化 module。
- [0x102978](functions/0x102978.c) \`cleanup_module\` — 将调用转交给 usb_deregister。
- [0x1000c0](functions/0x1000c0.c) \`cdc_ncm_rx_verify_nth16\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100140](functions/0x100140.c) \`cdc_ncm_rx_verify_ndp16\` — 功能未能确认；可见对 _mcount 的调用。
- [0x100368](functions/0x100368.c) \`cdc_ncm_change_mtu\` — 功能未能确认；可见对 _mcount 的调用。
- [0x101348](functions/0x101348.c) \`cdc_ncm_unbind\` — 功能未能确认；可见对 _mcount、hrtimer_active 的调用。
- [0x1014d8](functions/0x1014d8.c) \`cdc_ncm_fill_tx_frame\` — 功能未能确认；可见对 _mcount、__alloc_skb 的调用。
- [0x101ac8](functions/0x101ac8.c) \`cdc_ncm_rx_fixup\` — 功能未能确认；可见对 _mcount、__netdev_alloc_skb 的调用。

## 调用线索

- [0x102580](functions/0x102580.c) → \`cdc_ncm_bind_common\`
- [0x102620](functions/0x102620.c) → \`cdc_ncm_fill_tx_frame\`

## 待复核

- 未确认功能：89 个；正文截断：50 个；控制流预警：52 个。
- [0x100000](functions/0x100000.c) — 未确认
- [0x100034](functions/0x100034.c) — 未确认
- [0x100038](functions/0x100038.c) — 未确认
- [0x1000c0](functions/0x1000c0.c) — 未确认
- [0x100140](functions/0x100140.c) — 未确认
- [0x1001c0](functions/0x1001c0.c) — 未确认
- [0x100368](functions/0x100368.c) — 未确认
- [0x100428](functions/0x100428.c) — 未确认
- [0x100470](functions/0x100470.c) — 未确认
- [0x1006f8](functions/0x1006f8.c) — 未确认
- [0x100750](functions/0x100750.c) — 未确认
- [0x100798](functions/0x100798.c) — 未确认
- [0x1007e0](functions/0x1007e0.c) — 未确认
- [0x100838](functions/0x100838.c) — 未确认
- [0x100880](functions/0x100880.c) — 未确认
