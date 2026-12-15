<!-- index_readmes.py -->

# libipt_DNAT.so · AArch64 · 1172858bbbf6

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 19 · 未确认 32 · 截断正文 19 · 无正文 1 · 外部符号 36 · 控制流预警 35

- 分类：共享库
- 目录：\`1172858bbbf62ffa__libipt_DNAT.so/functions/\`，共 56 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/1172858bbbf62ffa__libipt_DNAT.so\`

## 建议阅读顺序

> 本目录共 56 个函数，建议先读下列入口。

- [0x100c38](functions/0x100c38.c) \`_init\` — 调用 FUN_00100d90 并返回其结果。
- [0x100d80](functions/0x100d80.c) \`libipt_DNAT_init\` — 将调用转交给 xtables_register_targets。
- [0x100e58](functions/0x100e58.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100d90](functions/0x100d90.c) \`FUN_00100d90\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100da8](functions/0x100da8.c) \`FUN_00100da8\` — 直接返回，伪代码中未见其他操作。
- [0x100dd8](functions/0x100dd8.c) \`FUN_00100dd8\` — 直接返回，伪代码中未见其他操作。
- [0x100e10](functions/0x100e10.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100da8。
- [0x100c50](functions/0x100c50.c) \`FUN_00100c50\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 待复核

- 未确认功能：32 个；正文截断：19 个；控制流预警：35 个。
- [0x100c50](functions/0x100c50.c) — 未确认
- [0x100cc0](functions/0x100cc0.c) — 调用约定未知
- [0x100cd0](functions/0x100cd0.c) — 调用约定未知
- [0x100ce0](functions/0x100ce0.c) — 调用约定未知
- [0x100d00](functions/0x100d00.c) — 调用约定未知
- [0x100d10](functions/0x100d10.c) — 调用约定未知
- [0x100d20](functions/0x100d20.c) — 调用约定未知
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d60](functions/0x100d60.c) — 调用约定未知
- [0x100d70](functions/0x100d70.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 移除不可达块
- [0x100da8](functions/0x100da8.c) — 移除不可达块
- [0x100dd8](functions/0x100dd8.c) — 移除不可达块
- [0x100e10](functions/0x100e10.c) — 未确认
- [0x100e58](functions/0x100e58.c) — 移除不可达块
