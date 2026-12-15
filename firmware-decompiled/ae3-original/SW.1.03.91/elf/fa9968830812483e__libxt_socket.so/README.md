<!-- index_readmes.py -->

# libxt_socket.so · AArch64 · fa9968830812

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 16 · 未确认 16 · 截断正文 8 · 无正文 1 · 外部符号 14 · 控制流预警 14

- 分类：共享库
- 目录：\`fa9968830812483e__libxt_socket.so/functions/\`，共 31 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fa9968830812483e__libxt_socket.so\`

## 建议阅读顺序

> 本目录共 31 个函数，建议先读下列入口。

- [0x1009b0](functions/0x1009b0.c) \`_init\` — 调用 FUN_00100a60 并返回其结果。
- [0x100a50](functions/0x100a50.c) \`libxt_socket_init\` — 将调用转交给 xtables_register_matches。
- [0x100b28](functions/0x100b28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100a60](functions/0x100a60.c) \`FUN_00100a60\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100a78](functions/0x100a78.c) \`FUN_00100a78\` — 直接返回，伪代码中未见其他操作。
- [0x100aa8](functions/0x100aa8.c) \`FUN_00100aa8\` — 直接返回，伪代码中未见其他操作。
- [0x100c84](functions/0x100c84.c) \`FUN_00100c84\` — 调用 printf 向标准输出写入格式化内容。
- [0x100d04](functions/0x100d04.c) \`FUN_00100d04\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：16 个；正文截断：8 个；控制流预警：14 个。
- [0x1009d0](functions/0x1009d0.c) — 未确认
- [0x100a30](functions/0x100a30.c) — 调用约定未知
- [0x100a40](functions/0x100a40.c) — 调用约定未知
- [0x100a60](functions/0x100a60.c) — 移除不可达块
- [0x100a78](functions/0x100a78.c) — 移除不可达块
- [0x100aa8](functions/0x100aa8.c) — 移除不可达块
- [0x100ae0](functions/0x100ae0.c) — 未确认
- [0x100b28](functions/0x100b28.c) — 移除不可达块
- [0x100b2c](functions/0x100b2c.c) — 未确认
- [0x100b94](functions/0x100b94.c) — 未确认
- [0x100be8](functions/0x100be8.c) — 未确认
- [0x100c24](functions/0x100c24.c) — 未确认
- [0x100cb8](functions/0x100cb8.c) — 未确认
- [0x100d50](functions/0x100d50.c) — 未确认
- [0x113000](functions/0x113000.c) — 未确认、截断、坏指令控制流/坏指令截断
