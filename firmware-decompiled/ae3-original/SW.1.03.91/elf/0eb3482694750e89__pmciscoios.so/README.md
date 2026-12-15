<!-- index_readmes.py -->

# pmciscoios.so · AArch64 · 0eb348269475

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 23 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 26

- 分类：共享库
- 目录：\`0eb3482694750e89__pmciscoios.so/functions/\`，共 43 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0eb3482694750e89__pmciscoios.so\`

## 建议阅读顺序

> 本目录共 43 个函数，建议先读下列入口。

- [0x100968](functions/0x100968.c) \`_init\` — 调用 entry 并返回其结果。
- [0x100a80](functions/0x100a80.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b48](functions/0x100b48.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a98](functions/0x100a98.c) \`FUN_00100a98\` — 直接返回，伪代码中未见其他操作。
- [0x100ac8](functions/0x100ac8.c) \`FUN_00100ac8\` — 直接返回，伪代码中未见其他操作。
- [0x100b00](functions/0x100b00.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a98。
- [0x101430](functions/0x101430.c) \`modInit\` — 功能未能确认；可见对 dbgprintf 的调用。
- [0x100980](functions/0x100980.c) \`FUN_00100980\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x100968](functions/0x100968.c) → \`entry\`

## 待复核

- 未确认功能：23 个；正文截断：16 个；控制流预警：26 个。
- [0x100980](functions/0x100980.c) — 未确认
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x100a20](functions/0x100a20.c) — 调用约定未知
- [0x100a30](functions/0x100a30.c) — 调用约定未知
- [0x100a80](functions/0x100a80.c) — 移除不可达块
- [0x100a98](functions/0x100a98.c) — 移除不可达块
- [0x100ac8](functions/0x100ac8.c) — 移除不可达块
- [0x100b00](functions/0x100b00.c) — 未确认
- [0x100b48](functions/0x100b48.c) — 移除不可达块
- [0x100bb0](functions/0x100bb0.c) — 未确认
- [0x100dfc](functions/0x100dfc.c) — 未确认
- [0x100e38](functions/0x100e38.c) — 未确认、全局起始猜测
- [0x101278](functions/0x101278.c) — 未确认、全局起始猜测
- [0x101430](functions/0x101430.c) — 未确认、全局起始猜测
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
