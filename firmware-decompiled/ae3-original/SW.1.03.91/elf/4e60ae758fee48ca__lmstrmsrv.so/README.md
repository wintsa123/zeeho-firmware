<!-- index_readmes.py -->

# lmstrmsrv.so · AArch64 · 4e60ae758fee

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 40 · 未确认 44 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 37

- 分类：共享库
- 目录：\`4e60ae758fee48ca__lmstrmsrv.so/functions/\`，共 71 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4e60ae758fee48ca__lmstrmsrv.so\`

## 建议阅读顺序

> 本目录共 71 个函数，建议先读下列入口。

- [0x100d88](functions/0x100d88.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100e00](functions/0x100e00.c) \`strms_sessClassInit\` — 将调用转交给 strms_sessClassInit，不传入参数。
- [0x100e40](functions/0x100e40.c) \`strmsrvClassExit\` — 将调用转交给 strmsrvClassExit，不传入参数。
- [0x100e80](functions/0x100e80.c) \`strmsrvClassInit\` — 将调用转交给 strmsrvClassInit，不传入参数。
- [0x100ea0](functions/0x100ea0.c) \`strms_sessClassExit\` — 将调用转交给 strms_sessClassExit，不传入参数。
- [0x100ee0](functions/0x100ee0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100fa8](functions/0x100fa8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101084](functions/0x101084.c) \`strmsrvDebugPrint\` — 直接返回常量 0。

## 调用线索

- [0x100d88](functions/0x100d88.c) → \`entry\`
- [0x101128](functions/0x101128.c) → \`strmsrvDebugPrint\`、\`strmsrvConstruct\`、\`strmsrvDestruct\`
- [0x101f90](functions/0x101f90.c) → \`strmsrvClassExit\`
- [0x1020d0](functions/0x1020d0.c) → \`strmsrvClassExit\`、\`strms_sessClassExit\`
- [0x1020ec](functions/0x1020ec.c) → \`strmsrvClassInit\`、\`strmsrvConstruct\`、\`strmsrvDestruct\`、\`strmsrvQueryInterface\`、\`strmsrvDebugPrint\`
- [0x1022e4](functions/0x1022e4.c) → \`strms_sessClassInit\`、\`strmsrvClassInit\`
- [0x10247c](functions/0x10247c.c) → \`strms_sessDebugPrint\`、\`strms_sessConstruct\`、\`strms_sessDestruct\`
- [0x102698](functions/0x102698.c) → \`strms_sessClassExit\`
- [0x10272c](functions/0x10272c.c) → \`strms_sessClassInit\`、\`strms_sessConstruct\`、\`strms_sessDestruct\`、\`strms_sessQueryInterface\`、\`strms_sessDebugPrint\`

## 待复核

- 未确认功能：44 个；正文截断：16 个；控制流预警：37 个。
- [0x100da0](functions/0x100da0.c) — 未确认
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100df0](functions/0x100df0.c) — 调用约定未知
- [0x100e10](functions/0x100e10.c) — 调用约定未知
- [0x100e20](functions/0x100e20.c) — 调用约定未知
- [0x100e30](functions/0x100e30.c) — 调用约定未知
- [0x100e70](functions/0x100e70.c) — 调用约定未知
- [0x100e90](functions/0x100e90.c) — 调用约定未知
- [0x100eb0](functions/0x100eb0.c) — 调用约定未知
- [0x100ed0](functions/0x100ed0.c) — 调用约定未知
- [0x100ee0](functions/0x100ee0.c) — 移除不可达块
- [0x100ef8](functions/0x100ef8.c) — 移除不可达块
- [0x100f28](functions/0x100f28.c) — 移除不可达块
- [0x100f60](functions/0x100f60.c) — 未确认
- [0x100fa8](functions/0x100fa8.c) — 移除不可达块
