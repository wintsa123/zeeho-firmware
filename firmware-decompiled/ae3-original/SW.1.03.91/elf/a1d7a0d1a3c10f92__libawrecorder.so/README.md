<!-- index_readmes.py -->

# libawrecorder.so · AArch64 · a1d7a0d1a3c1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 96 · 未确认 106 · 截断正文 49 · 无正文 1 · 外部符号 96 · 控制流预警 104

- 分类：共享库
- 目录：\`a1d7a0d1a3c10f92__libawrecorder.so/functions/\`，共 193 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/a1d7a0d1a3c10f92__libawrecorder.so\`

## 建议阅读顺序

> 本目录共 193 个函数，建议先读下列入口。

- [0x102138](functions/0x102138.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x102180](functions/0x102180.c) \`EncDataCompInit\` — 调用 EncDataCompInit 并返回其结果。
- [0x1021a0](functions/0x1021a0.c) \`VideoEncodeCompInputBuffer\` — 调用 VideoEncodeCompInputBuffer 并返回其结果。
- [0x1021b0](functions/0x1021b0.c) \`EncDataCompStart\` — 调用 EncDataCompStart 并返回其结果。
- [0x1021c0](functions/0x1021c0.c) \`AudioEncodeCompRequestBuffer\` — 调用 AudioEncodeCompRequestBuffer 并返回其结果。
- [0x1021e0](functions/0x1021e0.c) \`VideoEncodeCompStop\` — 调用 VideoEncodeCompStop 并返回其结果。
- [0x102230](functions/0x102230.c) \`VideoEncodeCompSetBitRate\` — 调用 VideoEncodeCompSetBitRate 并返回其结果。
- [0x102250](functions/0x102250.c) \`AudioEncodeCompReturnBuffer\` — 调用 AudioEncodeCompReturnBuffer 并返回其结果。

## 调用线索

- [0x102138](functions/0x102138.c) → \`call_weak_fn\`
- [0x1026e0](functions/0x1026e0.c) → \`deregister_tm_clones\`
- [0x1027d4](functions/0x1027d4.c) → \`PostEncodeMessage\`
- [0x102de8](functions/0x102de8.c) → \`AudioEncodeCompCreate\`、\`AudioEncodeThread\`
- [0x102fa4](functions/0x102fa4.c) → \`AudioEncodeCompInit\`
- [0x103194](functions/0x103194.c) → \`AudioEncodeCompDestory\`
- [0x103298](functions/0x103298.c) → \`AudioEncodeCompStart\`
- [0x103358](functions/0x103358.c) → \`AudioEncodeCompStop\`
- [0x103418](functions/0x103418.c) → \`AudioEncodeCompReset\`
- [0x103598](functions/0x103598.c) → \`AudioEncodeCompInputBuffer\`
- [0x1035dc](functions/0x1035dc.c) → \`AudioEncodeCompRequestBuffer\`
- [0x10362c](functions/0x10362c.c) → \`AudioEncodeCompReturnBuffer\`
- [0x103680](functions/0x103680.c) → \`AudioEncodeCompSetCallback\`
- [0x10388c](functions/0x10388c.c) → \`EncDataCompDestory\`、\`AudioEncodeCompDestory\`、\`VideoEncodeCompDestory\`
- [0x10396c](functions/0x10396c.c) → \`VideoEncodeCompGetExtradata\`
- [0x103a08](functions/0x103a08.c) → \`VideoEncodeCompSetFrameRate\`、\`VideoEncodeCompSetBitRate\`
- [0x103a88](functions/0x103a88.c) → \`AudioEncodeCompCreate\`、\`AudioEncodeCompInit\`、\`VideoEncodeCompCreate\`、\`VideoEncodeCompInit\`、\`EncDataCompCreate\`、\`EncDataCompSetVideoEncodeComp\`
- [0x103e08](functions/0x103e08.c) → \`EncDataCompStop\`、\`AudioEncodeCompStop\`、\`VideoEncodeCompStop\`
- [0x103e7c](functions/0x103e7c.c) → \`EncDataCompReset\`、\`AudioEncodeCompReset\`、\`VideoEncodeCompReset\`
- [0x103f00](functions/0x103f00.c) → \`VideoEncodeCompInputBuffer\`

## 待复核

- 未确认功能：106 个；正文截断：49 个；控制流预警：104 个。
- [0x102150](functions/0x102150.c) — 未确认
- [0x1021f0](functions/0x1021f0.c) — 调用约定未知
- [0x102290](functions/0x102290.c) — 调用约定未知
- [0x102340](functions/0x102340.c) — 调用约定未知
- [0x1023a0](functions/0x1023a0.c) — 调用约定未知/子程序不返回
- [0x1023b0](functions/0x1023b0.c) — 调用约定未知
- [0x1023c0](functions/0x1023c0.c) — 调用约定未知
- [0x102410](functions/0x102410.c) — 调用约定未知
- [0x102460](functions/0x102460.c) — 调用约定未知
- [0x102480](functions/0x102480.c) — 调用约定未知
- [0x1024a0](functions/0x1024a0.c) — 调用约定未知
- [0x1024c0](functions/0x1024c0.c) — 调用约定未知
- [0x1024d0](functions/0x1024d0.c) — 调用约定未知
- [0x102570](functions/0x102570.c) — 调用约定未知
- [0x102580](functions/0x102580.c) — 调用约定未知
