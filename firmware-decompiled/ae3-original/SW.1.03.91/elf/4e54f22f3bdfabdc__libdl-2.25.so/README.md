<!-- index_readmes.py -->

# libdl-2.25.so · AArch64 · 4e54f22f3bdf

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 30 · 未确认 43 · 截断正文 21 · 无正文 1 · 外部符号 40 · 控制流预警 45

- 分类：共享库
- 目录：\`4e54f22f3bdfabdc__libdl-2.25.so/functions/\`，共 71 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/4e54f22f3bdfabdc__libdl-2.25.so\`

## 建议阅读顺序

> 本目录共 71 个函数，建议先读下列入口。

- [0x100cc8](functions/0x100cc8.c) \`_DT_INIT\` — 将调用转交给 FUN_00100e40，不传入参数。
- [0x100e30](functions/0x100e30.c) \`entry\` — 将调用转交给 FUN_00101260。
- [0x100f08](functions/0x100f08.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100e40](functions/0x100e40.c) \`FUN_00100e40\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100e58](functions/0x100e58.c) \`FUN_00100e58\` — 直接返回，伪代码中未见其他操作。
- [0x100e88](functions/0x100e88.c) \`FUN_00100e88\` — 直接返回，伪代码中未见其他操作。
- [0x1012d4](functions/0x1012d4.c) \`FUN_001012d4\` — 调用 free 释放堆内存。
- [0x1012d8](functions/0x1012d8.c) \`FUN_001012d8\` — 调用 free 释放堆内存。

## 调用线索

- [0x100f10](functions/0x100f10.c) → \`dlopen\`
- [0x1018c0](functions/0x1018c0.c) → \`dlmopen\`

## 待复核

- 未确认功能：43 个；正文截断：21 个；控制流预警：45 个。
- [0x100ce0](functions/0x100ce0.c) — 未确认
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d50](functions/0x100d50.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100de0](functions/0x100de0.c) — 调用约定未知
- [0x100e40](functions/0x100e40.c) — 移除不可达块
- [0x100e58](functions/0x100e58.c) — 移除不可达块
- [0x100e88](functions/0x100e88.c) — 移除不可达块
- [0x100ec0](functions/0x100ec0.c) — 未确认
- [0x100f08](functions/0x100f08.c) — 移除不可达块
- [0x100f10](functions/0x100f10.c) — 未确认、全局起始猜测
- [0x100fc0](functions/0x100fc0.c) — 未确认
- [0x101030](functions/0x101030.c) — 未确认、跳转表未恢复/间接跳转当调用
