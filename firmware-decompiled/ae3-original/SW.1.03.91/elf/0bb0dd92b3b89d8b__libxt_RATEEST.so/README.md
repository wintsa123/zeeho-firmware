<!-- index_readmes.py -->

# libxt_RATEEST.so · AArch64 · 0bb0dd92b3b8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 13 · 未确认 17 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 22

- 分类：共享库
- 目录：\`0bb0dd92b3b89d8b__libxt_RATEEST.so/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0bb0dd92b3b89d8b__libxt_RATEEST.so\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x100920](functions/0x100920.c) \`_init\` — 调用 FUN_001009fc 并返回其结果。
- [0x1009f0](functions/0x1009f0.c) \`libxt_RATEEST_init\` — 将调用转交给 xtables_register_target。
- [0x100ac0](functions/0x100ac0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1009fc](functions/0x1009fc.c) \`FUN_001009fc\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a10](functions/0x100a10.c) \`FUN_00100a10\` — 直接返回，伪代码中未见其他操作。
- [0x100a40](functions/0x100a40.c) \`FUN_00100a40\` — 直接返回，伪代码中未见其他操作。
- [0x100d74](functions/0x100d74.c) \`FUN_00100d74\` — 调用 printf 向标准输出写入格式化内容。
- [0x100a78](functions/0x100a78.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100a10。

## 待复核

- 未确认功能：17 个；正文截断：11 个；控制流预警：22 个。
- [0x100940](functions/0x100940.c) — 未确认
- [0x100960](functions/0x100960.c) — 调用约定未知
- [0x100990](functions/0x100990.c) — 调用约定未知
- [0x1009b0](functions/0x1009b0.c) — 调用约定未知
- [0x1009c0](functions/0x1009c0.c) — 调用约定未知
- [0x1009e0](functions/0x1009e0.c) — 调用约定未知
- [0x1009fc](functions/0x1009fc.c) — 移除不可达块
- [0x100a10](functions/0x100a10.c) — 移除不可达块
- [0x100a40](functions/0x100a40.c) — 移除不可达块
- [0x100a78](functions/0x100a78.c) — 未确认
- [0x100ac0](functions/0x100ac0.c) — 移除不可达块
- [0x100ac4](functions/0x100ac4.c) — 未确认、全局起始猜测
- [0x100be8](functions/0x100be8.c) — 未确认
- [0x100d20](functions/0x100d20.c) — 未确认
- [0x100e24](functions/0x100e24.c) — 未确认、全局起始猜测
