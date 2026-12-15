<!-- index_readmes.py -->

# libout123.so.0.2.2 · AArch64 · 29b28c12132f

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 131 · 未确认 154 · 截断正文 48 · 无正文 1 · 外部符号 96 · 控制流预警 123

- 分类：共享库
- 目录：\`29b28c12132f8f6c__libout123.so.0.2.2/functions/\`，共 228 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/29b28c12132f8f6c__libout123.so.0.2.2\`

## 建议阅读顺序

> 本目录共 228 个函数，建议先读下列入口。

- [0x102060](functions/0x102060.c) \`out123_open\` — 将调用转交给 out123_open，不传入参数。
- [0x102100](functions/0x102100.c) \`out123_start\` — 将调用转交给 out123_start，不传入参数。
- [0x101d98](functions/0x101d98.c) \`_DT_INIT\` — 将调用转交给 FUN_00102244，不传入参数。
- [0x101e30](functions/0x101e30.c) \`out123_drain\` — 将调用转交给 out123_drain，不传入参数。
- [0x101e50](functions/0x101e50.c) \`out123_stop\` — 将调用转交给 out123_stop，不传入参数。
- [0x101f30](functions/0x101f30.c) \`out123_play\` — 将调用转交给 out123_play，不传入参数。
- [0x101f60](functions/0x101f60.c) \`out123_drop\` — 将调用转交给 out123_drop，不传入参数。
- [0x101fc0](functions/0x101fc0.c) \`out123_encsize\` — 将调用转交给 out123_encsize，不传入参数。

## 调用线索

- [0x1021b0](functions/0x1021b0.c) → \`out123_play\`、\`out123_close\`
- [0x1023fc](functions/0x1023fc.c) → \`out123_errcode\`
- [0x102410](functions/0x102410.c) → \`out123_plain_strerror\`
- [0x102448](functions/0x102448.c) → \`out123_errcode\`、\`out123_plain_strerror\`
- [0x10292c](functions/0x10292c.c) → \`out123_pause\`
- [0x1029b8](functions/0x1029b8.c) → \`out123_continue\`
- [0x102a44](functions/0x102a44.c) → \`out123_stop\`
- [0x102ae4](functions/0x102ae4.c) → \`out123_play\`、\`out123_continue\`
- [0x102c1c](functions/0x102c1c.c) → \`out123_drop\`
- [0x102c58](functions/0x102c58.c) → \`out123_drain\`、\`out123_continue\`、\`out123_pause\`
- [0x102ccc](functions/0x102ccc.c) → \`out123_close\`、\`out123_drain\`、\`out123_stop\`
- [0x102da0](functions/0x102da0.c) → \`out123_set_buffer\`、\`out123_close\`
- [0x102e00](functions/0x102e00.c) → \`out123_del\`、\`out123_close\`、\`out123_set_buffer\`
- [0x102e58](functions/0x102e58.c) → \`out123_open\`、\`out123_close\`
- [0x10343c](functions/0x10343c.c) → \`out123_continue\`、\`out123_pause\`
- [0x10370c](functions/0x10370c.c) → \`out123_encodings\`、\`out123_stop\`
- [0x1037d4](functions/0x1037d4.c) → \`out123_encsize\`
- [0x103820](functions/0x103820.c) → \`out123_start\`、\`out123_stop\`、\`out123_encsize\`
- [0x1038cc](functions/0x1038cc.c) → \`out123_formats\`、\`out123_stop\`
- [0x105594](functions/0x105594.c) → \`entry\`、\`out123_pause\`、\`thunk_FUN_00105ec8\`、\`out123_del\`、\`out123_drop\`、\`out123_drain\`

## 待复核

- 未确认功能：154 个；正文截断：48 个；控制流预警：123 个。
- [0x101db0](functions/0x101db0.c) — 未确认
- [0x101dd0](functions/0x101dd0.c) — 调用约定未知
- [0x101de0](functions/0x101de0.c) — 调用约定未知
- [0x101df0](functions/0x101df0.c) — 调用约定未知
- [0x101e00](functions/0x101e00.c) — 调用约定未知
- [0x101e10](functions/0x101e10.c) — 调用约定未知/子程序不返回
- [0x101e20](functions/0x101e20.c) — 调用约定未知
- [0x101e40](functions/0x101e40.c) — 调用约定未知
- [0x101e70](functions/0x101e70.c) — 调用约定未知
- [0x101e80](functions/0x101e80.c) — 调用约定未知
- [0x101ea0](functions/0x101ea0.c) — 调用约定未知
- [0x101eb0](functions/0x101eb0.c) — 调用约定未知
- [0x101ed0](functions/0x101ed0.c) — 调用约定未知
- [0x101ee0](functions/0x101ee0.c) — 调用约定未知
- [0x101ef0](functions/0x101ef0.c) — 调用约定未知
