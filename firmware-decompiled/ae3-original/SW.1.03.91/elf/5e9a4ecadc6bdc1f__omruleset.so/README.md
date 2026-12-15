<!-- index_readmes.py -->

# omruleset.so · AArch64 · 5e9a4ecadc6b

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 18 · 未确认 25 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 27

- 分类：共享库
- 目录：\`5e9a4ecadc6bdc1f__omruleset.so/functions/\`，共 49 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5e9a4ecadc6bdc1f__omruleset.so\`

## 建议阅读顺序

> 本目录共 49 个函数，建议先读下列入口。

- [0x100950](functions/0x100950.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100a70](functions/0x100a70.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b38](functions/0x100b38.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a88](functions/0x100a88.c) \`FUN_00100a88\` — 直接返回，伪代码中未见其他操作。
- [0x100ab8](functions/0x100ab8.c) \`FUN_00100ab8\` — 直接返回，伪代码中未见其他操作。
- [0x100dac](functions/0x100dac.c) \`FUN_00100dac\` — 调用 free 释放堆内存。
- [0x100dcc](functions/0x100dcc.c) \`FUN_00100dcc\` — 调用 free 释放堆内存。
- [0x100dfc](functions/0x100dfc.c) \`FUN_00100dfc\` — 调用 free 释放堆内存。

## 调用线索

- [0x100950](functions/0x100950.c) → \`entry\`

## 待复核

- 未确认功能：25 个；正文截断：16 个；控制流预警：27 个。
- [0x100970](functions/0x100970.c) — 未确认
- [0x1009d0](functions/0x1009d0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x100a20](functions/0x100a20.c) — 调用约定未知
- [0x100a40](functions/0x100a40.c) — 调用约定未知
- [0x100a70](functions/0x100a70.c) — 移除不可达块
- [0x100a88](functions/0x100a88.c) — 移除不可达块
- [0x100ab8](functions/0x100ab8.c) — 移除不可达块
- [0x100af0](functions/0x100af0.c) — 未确认
- [0x100b38](functions/0x100b38.c) — 移除不可达块
- [0x100b90](functions/0x100b90.c) — 未确认
- [0x100da8](functions/0x100da8.c) — 未确认
- [0x100ea8](functions/0x100ea8.c) — 未确认、全局起始猜测
- [0x100f38](functions/0x100f38.c) — 未确认
- [0x100f80](functions/0x100f80.c) — 未确认
