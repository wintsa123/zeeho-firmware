<!-- index_readmes.py -->

# libip4tc.so.0.1.0 · AArch64 · 296a2a1589ac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 56 · 未确认 69 · 截断正文 23 · 无正文 1 · 外部符号 44 · 控制流预警 51

- 分类：共享库
- 目录：\`296a2a1589ac8ede__libip4tc.so.0.1.0/functions/\`，共 101 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/296a2a1589ac8ede__libip4tc.so.0.1.0\`

## 建议阅读顺序

> 本目录共 101 个函数，建议先读下列入口。

- [0x1017c0](functions/0x1017c0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101860](functions/0x101860.c) \`iptc_builtin\` — 将调用转交给 iptc_builtin，不传入参数。
- [0x101890](functions/0x101890.c) \`iptc_get_references\` — 将调用转交给 iptc_get_references，不传入参数。
- [0x1018c0](functions/0x1018c0.c) \`iptc_free\` — 将调用转交给 iptc_free，不传入参数。
- [0x101980](functions/0x101980.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101a48](functions/0x101a48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1039e4](functions/0x1039e4.c) \`iptc_delete_entry\` — 将调用转交给 FUN_001035f0，不传入参数。
- [0x1043ec](functions/0x1043ec.c) \`iptc_check_entry\` — 将调用转交给 FUN_001035f0，不传入参数。

## 调用线索

- [0x1017c0](functions/0x1017c0.c) → \`entry\`
- [0x101d0c](functions/0x101d0c.c) → \`iptc_free\`
- [0x101f30](functions/0x101f30.c) → \`entry\`
- [0x10276c](functions/0x10276c.c) → \`iptc_free\`
- [0x102d98](functions/0x102d98.c) → \`iptc_builtin\`
- [0x103044](functions/0x103044.c) → \`iptc_get_references\`
- [0x1030a0](functions/0x1030a0.c) → \`iptc_builtin\`、\`iptc_get_references\`
- [0x103198](functions/0x103198.c) → \`iptc_builtin\`
- [0x1035f0](functions/0x1035f0.c) → \`iptc_delete_entry\`
- [0x103b04](functions/0x103b04.c) → \`iptc_builtin\`

## 待复核

- 未确认功能：69 个；正文截断：23 个；控制流预警：51 个。
- [0x1017e0](functions/0x1017e0.c) — 未确认
- [0x101800](functions/0x101800.c) — 调用约定未知
- [0x101810](functions/0x101810.c) — 调用约定未知
- [0x101830](functions/0x101830.c) — 调用约定未知
- [0x101840](functions/0x101840.c) — 调用约定未知
- [0x101850](functions/0x101850.c) — 调用约定未知
- [0x101870](functions/0x101870.c) — 调用约定未知
- [0x101880](functions/0x101880.c) — 调用约定未知
- [0x1018b0](functions/0x1018b0.c) — 调用约定未知/子程序不返回
- [0x1018d0](functions/0x1018d0.c) — 调用约定未知
- [0x1018e0](functions/0x1018e0.c) — 调用约定未知
- [0x1018f0](functions/0x1018f0.c) — 调用约定未知
- [0x101900](functions/0x101900.c) — 调用约定未知
- [0x101910](functions/0x101910.c) — 调用约定未知
- [0x101920](functions/0x101920.c) — 调用约定未知
