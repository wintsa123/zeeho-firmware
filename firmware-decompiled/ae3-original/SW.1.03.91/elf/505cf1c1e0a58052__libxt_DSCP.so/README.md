<!-- index_readmes.py -->

# libxt_DSCP.so · AArch64 · 505cf1c1e0a5

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 16 · 截断正文 11 · 无正文 1 · 外部符号 20 · 控制流预警 20

- 分类：共享库
- 目录：\`505cf1c1e0a58052__libxt_DSCP.so/functions/\`，共 33 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/505cf1c1e0a58052__libxt_DSCP.so\`

## 建议阅读顺序

> 本目录共 33 个函数，建议先读下列入口。

- [0x100be8](functions/0x100be8.c) \`_init\` — 调用 FUN_00100cc0 并返回其结果。
- [0x100cb0](functions/0x100cb0.c) \`libxt_DSCP_init\` — 将调用转交给 xtables_register_targets。
- [0x100d88](functions/0x100d88.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100cc0](functions/0x100cc0.c) \`FUN_00100cc0\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100cd8](functions/0x100cd8.c) \`FUN_00100cd8\` — 直接返回，伪代码中未见其他操作。
- [0x100d08](functions/0x100d08.c) \`FUN_00100d08\` — 直接返回，伪代码中未见其他操作。
- [0x100ee8](functions/0x100ee8.c) \`FUN_00100ee8\` — 调用 printf 向标准输出写入格式化内容。
- [0x100d40](functions/0x100d40.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100cd8。

## 待复核

- 未确认功能：16 个；正文截断：11 个；控制流预警：20 个。
- [0x100c00](functions/0x100c00.c) — 未确认
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c70](functions/0x100c70.c) — 调用约定未知
- [0x100ca0](functions/0x100ca0.c) — 调用约定未知
- [0x100cc0](functions/0x100cc0.c) — 移除不可达块
- [0x100cd8](functions/0x100cd8.c) — 移除不可达块
- [0x100d08](functions/0x100d08.c) — 移除不可达块
- [0x100d40](functions/0x100d40.c) — 未确认
- [0x100d88](functions/0x100d88.c) — 移除不可达块
- [0x100d8c](functions/0x100d8c.c) — 未确认
- [0x100db4](functions/0x100db4.c) — 未确认
- [0x100ddc](functions/0x100ddc.c) — 未确认、全局起始猜测
- [0x113008](functions/0x113008.c) — 未确认、截断、坏指令控制流/调用约定未知
- [0x113010](functions/0x113010.c) — 未确认、截断、坏指令控制流/坏指令截断
