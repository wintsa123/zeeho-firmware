<!-- index_readmes.py -->

# libipt_realm.so · AArch64 · b039c6a2feac

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 12 · 未确认 23 · 截断正文 16 · 无正文 1 · 外部符号 30 · 控制流预警 26

- 分类：共享库
- 目录：\`b039c6a2feac2459__libipt_realm.so/functions/\`，共 43 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/b039c6a2feac2459__libipt_realm.so\`

## 建议阅读顺序

> 本目录共 43 个函数，建议先读下列入口。

- [0x100a38](functions/0x100a38.c) \`_init\` — 调用 FUN_00100bc4 并返回其结果。
- [0x100c88](functions/0x100c88.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100bc4](functions/0x100bc4.c) \`FUN_00100bc4\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100bd8](functions/0x100bd8.c) \`FUN_00100bd8\` — 直接返回，伪代码中未见其他操作。
- [0x100c08](functions/0x100c08.c) \`FUN_00100c08\` — 直接返回，伪代码中未见其他操作。
- [0x100b50](functions/0x100b50.c) \`libipt_realm_init\` — 功能未能确认；可见对 xtables_lmap_init、__errno_location 的调用。
- [0x100c40](functions/0x100c40.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100bd8。
- [0x100a50](functions/0x100a50.c) \`FUN_00100a50\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：23 个；正文截断：16 个；控制流预警：26 个。
- [0x100a50](functions/0x100a50.c) — 未确认
- [0x100ad0](functions/0x100ad0.c) — 调用约定未知
- [0x100b00](functions/0x100b00.c) — 调用约定未知
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b50](functions/0x100b50.c) — 未确认、全局起始猜测
- [0x100bc4](functions/0x100bc4.c) — 移除不可达块
- [0x100bd8](functions/0x100bd8.c) — 移除不可达块
- [0x100c08](functions/0x100c08.c) — 移除不可达块
- [0x100c40](functions/0x100c40.c) — 未确认
- [0x100c88](functions/0x100c88.c) — 移除不可达块
- [0x100c8c](functions/0x100c8c.c) — 未确认
- [0x100ce8](functions/0x100ce8.c) — 未确认
- [0x100d38](functions/0x100d38.c) — 未确认
