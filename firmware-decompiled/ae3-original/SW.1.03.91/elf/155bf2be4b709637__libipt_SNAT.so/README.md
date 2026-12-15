<!-- index_readmes.py -->

# libipt_SNAT.so · AArch64 · 155bf2be4b70

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 14 · 未确认 26 · 截断正文 18 · 无正文 1 · 外部符号 34 · 控制流预警 32

- 分类：共享库
- 目录：\`155bf2be4b709637__libipt_SNAT.so/functions/\`，共 49 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/155bf2be4b709637__libipt_SNAT.so\`

## 建议阅读顺序

> 本目录共 49 个函数，建议先读下列入口。

- [0x100b38](functions/0x100b38.c) \`_init\` — 调用 FUN_00100c7c 并返回其结果。
- [0x100c70](functions/0x100c70.c) \`libipt_SNAT_init\` — 将调用转交给 xtables_register_target。
- [0x100d40](functions/0x100d40.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100c7c](functions/0x100c7c.c) \`FUN_00100c7c\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100c90](functions/0x100c90.c) \`FUN_00100c90\` — 直接返回，伪代码中未见其他操作。
- [0x100cc0](functions/0x100cc0.c) \`FUN_00100cc0\` — 直接返回，伪代码中未见其他操作。
- [0x100cf8](functions/0x100cf8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c90。
- [0x100b50](functions/0x100b50.c) \`FUN_00100b50\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：26 个；正文截断：18 个；控制流预警：32 个。
- [0x100b50](functions/0x100b50.c) — 未确认
- [0x100bc0](functions/0x100bc0.c) — 调用约定未知
- [0x100bd0](functions/0x100bd0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c10](functions/0x100c10.c) — 调用约定未知
- [0x100c20](functions/0x100c20.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
- [0x100c7c](functions/0x100c7c.c) — 移除不可达块
- [0x100c90](functions/0x100c90.c) — 移除不可达块
- [0x100cc0](functions/0x100cc0.c) — 移除不可达块
- [0x100cf8](functions/0x100cf8.c) — 未确认
- [0x100d40](functions/0x100d40.c) — 移除不可达块
- [0x100d84](functions/0x100d84.c) — 未确认
