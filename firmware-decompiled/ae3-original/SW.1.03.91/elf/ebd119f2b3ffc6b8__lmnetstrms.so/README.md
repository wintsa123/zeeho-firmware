<!-- index_readmes.py -->

# lmnetstrms.so · AArch64 · ebd119f2b3ff

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 48 · 未确认 46 · 截断正文 12 · 无正文 1 · 外部符号 22 · 控制流预警 30

- 分类：共享库
- 目录：\`ebd119f2b3ffc6b8__lmnetstrms.so/functions/\`，共 71 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/ebd119f2b3ffc6b8__lmnetstrms.so\`

## 建议阅读顺序

> 本目录共 71 个函数，建议先读下列入口。

- [0x100e98](functions/0x100e98.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100ee0](functions/0x100ee0.c) \`nsselClassExit\` — 将调用转交给 nsselClassExit，不传入参数。
- [0x100f00](functions/0x100f00.c) \`nspollClassInit\` — 将调用转交给 nspollClassInit，不传入参数。
- [0x100f50](functions/0x100f50.c) \`netstrmsClassInit\` — 将调用转交给 netstrmsClassInit，不传入参数。
- [0x100f60](functions/0x100f60.c) \`netstrmClassInit\` — 将调用转交给 netstrmClassInit，不传入参数。
- [0x100fb0](functions/0x100fb0.c) \`nsselClassInit\` — 将调用转交给 nsselClassInit，不传入参数。
- [0x100fc0](functions/0x100fc0.c) \`netstrmClassExit\` — 将调用转交给 netstrmClassExit，不传入参数。
- [0x100fd0](functions/0x100fd0.c) \`nspollClassExit\` — 将调用转交给 nspollClassExit，不传入参数。

## 调用线索

- [0x100e98](functions/0x100e98.c) → \`entry\`
- [0x101118](functions/0x101118.c) → \`netstrmsConstruct\`、\`netstrmsDestruct\`
- [0x101574](functions/0x101574.c) → \`netstrmsClassExit\`
- [0x1015e0](functions/0x1015e0.c) → \`nsselClassExit\`、\`nspollClassExit\`、\`netstrmsClassExit\`、\`netstrmClassExit\`
- [0x101604](functions/0x101604.c) → \`netstrmsClassInit\`、\`netstrmsQueryInterface\`
- [0x1016b4](functions/0x1016b4.c) → \`netstrmClassInit\`、\`nsselClassInit\`、\`nspollClassInit\`、\`netstrmsClassInit\`
- [0x1018f8](functions/0x1018f8.c) → \`netstrmConstruct\`、\`netstrmDestruct\`
- [0x101a58](functions/0x101a58.c) → \`netstrmDestruct\`
- [0x101ac0](functions/0x101ac0.c) → \`netstrmDestruct\`
- [0x101af0](functions/0x101af0.c) → \`netstrmClassExit\`
- [0x101b64](functions/0x101b64.c) → \`netstrmClassInit\`、\`netstrmQueryInterface\`
- [0x101c50](functions/0x101c50.c) → \`nsselConstruct\`、\`nsselDestruct\`
- [0x101eb8](functions/0x101eb8.c) → \`nsselClassExit\`
- [0x101f04](functions/0x101f04.c) → \`nsselClassInit\`、\`nsselConstruct\`、\`nsselDestruct\`、\`nsselQueryInterface\`
- [0x102000](functions/0x102000.c) → \`nspollConstruct\`、\`nspollDestruct\`
- [0x10225c](functions/0x10225c.c) → \`nspollClassExit\`
- [0x1022a8](functions/0x1022a8.c) → \`nspollClassInit\`、\`nspollConstruct\`、\`nspollDestruct\`、\`nspollQueryInterface\`

## 待复核

- 未确认功能：46 个；正文截断：12 个；控制流预警：30 个。
- [0x100eb0](functions/0x100eb0.c) — 未确认
- [0x100ed0](functions/0x100ed0.c) — 调用约定未知
- [0x100f10](functions/0x100f10.c) — 调用约定未知
- [0x100f20](functions/0x100f20.c) — 调用约定未知
- [0x100f30](functions/0x100f30.c) — 调用约定未知
- [0x100f80](functions/0x100f80.c) — 调用约定未知
- [0x100f90](functions/0x100f90.c) — 调用约定未知
- [0x101000](functions/0x101000.c) — 移除不可达块
- [0x101018](functions/0x101018.c) — 移除不可达块
- [0x101048](functions/0x101048.c) — 移除不可达块
- [0x101080](functions/0x101080.c) — 未确认
- [0x1010c8](functions/0x1010c8.c) — 移除不可达块
- [0x101118](functions/0x101118.c) — 未确认
- [0x1011cc](functions/0x1011cc.c) — 未确认
- [0x101214](functions/0x101214.c) — 未确认
