<!-- index_readmes.py -->

# lmtcpsrv.so · AArch64 · f12d559cd867

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 49 · 未确认 84 · 截断正文 49 · 无正文 1 · 外部符号 96 · 控制流预警 95

- 分类：共享库
- 目录：\`f12d559cd86797c3__lmtcpsrv.so/functions/\`，共 146 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f12d559cd86797c3__lmtcpsrv.so\`

## 建议阅读顺序

> 本目录共 146 个函数，建议先读下列入口。

- [0x1017a8](functions/0x1017a8.c) \`_init\` — 调用 entry 并返回其结果。
- [0x101900](functions/0x101900.c) \`tcps_sessClassExit\` — 将调用转交给 tcps_sessClassExit，不传入参数。
- [0x101920](functions/0x101920.c) \`tcps_sessClassInit\` — 将调用转交给 tcps_sessClassInit，不传入参数。
- [0x1019d0](functions/0x1019d0.c) \`tcpsrvClassInit\` — 将调用转交给 tcpsrvClassInit，不传入参数。
- [0x101ab0](functions/0x101ab0.c) \`tcpsrvClassExit\` — 将调用转交给 tcpsrvClassExit，不传入参数。
- [0x101b10](functions/0x101b10.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101bd8](functions/0x101bd8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101bf8](functions/0x101bf8.c) \`tcps_sessDebugPrint\` — 直接返回常量 0。

## 调用线索

- [0x1017a8](functions/0x1017a8.c) → \`entry\`
- [0x101d00](functions/0x101d00.c) → \`tcps_sessDebugPrint\`、\`tcps_sessConstruct\`、\`tcps_sessDestruct\`
- [0x1024f4](functions/0x1024f4.c) → \`tcps_sessClassExit\`
- [0x1025a4](functions/0x1025a4.c) → \`tcps_sessClassInit\`、\`tcps_sessConstruct\`、\`tcps_sessDestruct\`、\`tcps_sessQueryInterface\`、\`tcps_sessDebugPrint\`
- [0x102918](functions/0x102918.c) → \`tcpsrvDebugPrint\`、\`tcpsrvConstruct\`、\`tcpsrvDestruct\`
- [0x1044e8](functions/0x1044e8.c) → \`tcpsrvClassExit\`
- [0x104660](functions/0x104660.c) → \`tcpsrvClassExit\`、\`tcps_sessClassExit\`
- [0x104718](functions/0x104718.c) → \`tcpsrvClassInit\`、\`tcpsrvConstruct\`、\`tcpsrvDestruct\`、\`tcpsrvQueryInterface\`、\`tcpsrvDebugPrint\`
- [0x104988](functions/0x104988.c) → \`tcps_sessClassInit\`、\`tcpsrvClassInit\`

## 待复核

- 未确认功能：84 个；正文截断：49 个；控制流预警：95 个。
- [0x1017c0](functions/0x1017c0.c) — 未确认
- [0x1017e0](functions/0x1017e0.c) — 调用约定未知
- [0x1017f0](functions/0x1017f0.c) — 调用约定未知
- [0x101820](functions/0x101820.c) — 调用约定未知
- [0x101830](functions/0x101830.c) — 调用约定未知
- [0x101860](functions/0x101860.c) — 调用约定未知
- [0x101880](functions/0x101880.c) — 调用约定未知
- [0x101890](functions/0x101890.c) — 调用约定未知
- [0x1018a0](functions/0x1018a0.c) — 调用约定未知
- [0x1018c0](functions/0x1018c0.c) — 调用约定未知
- [0x1018f0](functions/0x1018f0.c) — 调用约定未知
- [0x101910](functions/0x101910.c) — 调用约定未知
- [0x101940](functions/0x101940.c) — 调用约定未知
- [0x101950](functions/0x101950.c) — 调用约定未知
- [0x1019b0](functions/0x1019b0.c) — 调用约定未知
