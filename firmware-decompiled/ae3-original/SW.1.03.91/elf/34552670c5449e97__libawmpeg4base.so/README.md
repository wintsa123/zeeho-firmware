<!-- index_readmes.py -->

# libawmpeg4base.so · AArch64 · 34552670c544

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 63 · 未确认 52 · 截断正文 5 · 无正文 1 · 外部符号 8 · 控制流预警 19

- 分类：共享库
- 目录：\`34552670c5449e97__libawmpeg4base.so/functions/\`，共 72 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/34552670c5449e97__libawmpeg4base.so\`

## 建议阅读顺序

> 本目录共 72 个函数，建议先读下列入口。

- [0x102c08](functions/0x102c08.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102c50](functions/0x102c50.c) \`Mp4Bytealigned\` — 调用 Mp4Bytealigned 并返回其结果。
- [0x102c60](functions/0x102c60.c) \`Mp4Flushbits\` — 将调用转交给 Mp4Flushbits。
- [0x102c80](functions/0x102c80.c) \`Mp4Getbits\` — 调用 Mp4Getbits 并返回其结果。
- [0x102c90](functions/0x102c90.c) \`Mp4NextStartCode\` — 将调用转交给 Mp4NextStartCode。
- [0x102ca0](functions/0x102ca0.c) \`Mp4Bytealign\` — 调用 Mp4Bytealign 并返回其结果。
- [0x102cb0](functions/0x102cb0.c) \`Mp4Bitpos\` — 调用 Mp4Bitpos 并返回其结果。
- [0x102cd0](functions/0x102cd0.c) \`Mp4Showbits\` — 调用 Mp4Showbits 并返回其结果。

## 调用线索

- [0x102c08](functions/0x102c08.c) → \`call_weak_fn\`
- [0x102da0](functions/0x102da0.c) → \`deregister_tm_clones\`
- [0x103a8c](functions/0x103a8c.c) → \`Mp4Flushbits\`
- [0x103c44](functions/0x103c44.c) → \`Mp4Showbits\`
- [0x103d00](functions/0x103d00.c) → \`Mp4Showbits1\`
- [0x103d40](functions/0x103d40.c) → \`Mp4Bitpos\`
- [0x103d6c](functions/0x103d6c.c) → \`Mp4Getbits\`、\`Mp4Showbits\`、\`Mp4Flushbits\`
- [0x103da4](functions/0x103da4.c) → \`Mp4Getbits1\`、\`Mp4Showbits1\`、\`Mp4Flushbits\`
- [0x103dd4](functions/0x103dd4.c) → \`Mp4Showbits\`
- [0x103e00](functions/0x103e00.c) → \`Mp4Bytealigned\`
- [0x103e40](functions/0x103e40.c) → \`Mp4Bytealign\`、\`Mp4Bytealigned\`、\`Mp4Flushbits\`
- [0x103ea4](functions/0x103ea4.c) → \`Mp4Bitpos\`
- [0x103f18](functions/0x103f18.c) → \`Mp4CheckStuffingcode\`、\`Mp4Showbits\`
- [0x104928](functions/0x104928.c) → \`Mp4NextStartCode\`、\`Mp4Getbits\`、\`Mp4Bytealign\`
- [0x10495c](functions/0x10495c.c) → \`Mp4NextStartCode\`
- [0x10497c](functions/0x10497c.c) → \`Mp4Bytealigned\`、\`Mp4Showbits\`、\`Mp4CheckStuffingcode\`
- [0x104a7c](functions/0x104a7c.c) → \`Mp4Getbits\`、\`Mp4Getbits1\`
- [0x104b28](functions/0x104b28.c) → \`Mp4Getbits1\`、\`Mp4Getbits\`
- [0x104c24](functions/0x104c24.c) → \`CdcVeReset\`
- [0x104e94](functions/0x104e94.c) → \`Mp4SetInternalIntrEnableBits\`、\`CdcVeGetGroupRegAddr\`

## 待复核

- 未确认功能：52 个；正文截断：5 个；控制流预警：19 个。
- [0x102c20](functions/0x102c20.c) — 未确认
- [0x102c40](functions/0x102c40.c) — 调用约定未知
- [0x102d20](functions/0x102d20.c) — 移除不可达块
- [0x102d38](functions/0x102d38.c) — 移除不可达块
- [0x102d68](functions/0x102d68.c) — 移除不可达块
- [0x102da0](functions/0x102da0.c) — 未确认
- [0x102de8](functions/0x102de8.c) — 移除不可达块
- [0x102dec](functions/0x102dec.c) — 未确认
- [0x102e24](functions/0x102e24.c) — 未确认
- [0x102ea0](functions/0x102ea0.c) — 未确认
- [0x102f3c](functions/0x102f3c.c) — 未确认
- [0x103078](functions/0x103078.c) — 未确认
- [0x103594](functions/0x103594.c) — 未确认
- [0x103a8c](functions/0x103a8c.c) — 未确认
- [0x103c44](functions/0x103c44.c) — 未确认
