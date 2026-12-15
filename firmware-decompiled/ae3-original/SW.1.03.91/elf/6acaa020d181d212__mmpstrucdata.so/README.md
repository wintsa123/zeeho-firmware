<!-- index_readmes.py -->

# mmpstrucdata.so · AArch64 · 6acaa020d181

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 35 · 截断正文 23 · 无正文 1 · 外部符号 44 · 控制流预警 36

- 分类：共享库
- 目录：\`6acaa020d181d212__mmpstrucdata.so/functions/\`，共 65 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6acaa020d181d212__mmpstrucdata.so\`

## 建议阅读顺序

> 本目录共 65 个函数，建议先读下列入口。

- [0x100b48](functions/0x100b48.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100cd0](functions/0x100cd0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d98](functions/0x100d98.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100ce8](functions/0x100ce8.c) \`FUN_00100ce8\` — 直接返回，伪代码中未见其他操作。
- [0x100d18](functions/0x100d18.c) \`FUN_00100d18\` — 直接返回，伪代码中未见其他操作。
- [0x1010e8](functions/0x1010e8.c) \`FUN_001010e8\` — 调用 free 释放堆内存。
- [0x10110c](functions/0x10110c.c) \`FUN_0010110c\` — 调用 free 释放堆内存。
- [0x10112c](functions/0x10112c.c) \`FUN_0010112c\` — 调用 free 释放堆内存。

## 调用线索

- [0x100b48](functions/0x100b48.c) → \`entry\`

## 待复核

- 未确认功能：35 个；正文截断：23 个；控制流预警：36 个。
- [0x100b60](functions/0x100b60.c) — 未确认
- [0x100bd0](functions/0x100bd0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100c10](functions/0x100c10.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100cd0](functions/0x100cd0.c) — 移除不可达块
- [0x100ce8](functions/0x100ce8.c) — 移除不可达块
- [0x100d18](functions/0x100d18.c) — 移除不可达块
- [0x100d50](functions/0x100d50.c) — 未确认
- [0x100d98](functions/0x100d98.c) — 移除不可达块
- [0x1010e4](functions/0x1010e4.c) — 未确认
- [0x101108](functions/0x101108.c) — 未确认
- [0x10115c](functions/0x10115c.c) — 未确认
