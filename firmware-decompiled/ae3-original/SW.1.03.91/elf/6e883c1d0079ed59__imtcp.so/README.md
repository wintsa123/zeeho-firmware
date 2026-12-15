<!-- index_readmes.py -->

# imtcp.so · AArch64 · 6e883c1d0079

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 25 · 未确认 37 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 32

- 分类：共享库
- 目录：\`6e883c1d0079ed59__imtcp.so/functions/\`，共 60 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6e883c1d0079ed59__imtcp.so\`

## 建议阅读顺序

> 本目录共 60 个函数，建议先读下列入口。

- [0x100cd0](functions/0x100cd0.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100e10](functions/0x100e10.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100ed8](functions/0x100ed8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100e28](functions/0x100e28.c) \`FUN_00100e28\` — 直接返回，伪代码中未见其他操作。
- [0x100e58](functions/0x100e58.c) \`FUN_00100e58\` — 直接返回，伪代码中未见其他操作。
- [0x101b4c](functions/0x101b4c.c) \`FUN_00101b4c\` — 调用 free 释放堆内存。
- [0x100e90](functions/0x100e90.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100e28。
- [0x1022d8](functions/0x1022d8.c) \`modInit\` — 功能未能确认；可见对 regCfSysLineHdlr2 的调用。

## 调用线索

- [0x100cd0](functions/0x100cd0.c) → \`entry\`

## 待复核

- 未确认功能：37 个；正文截断：18 个；控制流预警：32 个。
- [0x100cf0](functions/0x100cf0.c) — 未确认
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d80](functions/0x100d80.c) — 调用约定未知
- [0x100db0](functions/0x100db0.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100e10](functions/0x100e10.c) — 移除不可达块
- [0x100e28](functions/0x100e28.c) — 移除不可达块
- [0x100e58](functions/0x100e58.c) — 移除不可达块
- [0x100e90](functions/0x100e90.c) — 未确认
- [0x100ed8](functions/0x100ed8.c) — 移除不可达块
- [0x100f4c](functions/0x100f4c.c) — 未确认
- [0x100f88](functions/0x100f88.c) — 未确认
- [0x100fb0](functions/0x100fb0.c) — 未确认
- [0x100fd4](functions/0x100fd4.c) — 未确认
