<!-- index_readmes.py -->

# libuuid.so.1.3.0 · AArch64 · 5f62594e238c

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 49 · 未确认 78 · 截断正文 42 · 无正文 1 · 外部符号 82 · 控制流预警 82

- 分类：共享库
- 目录：\`5f62594e238ca91b__libuuid.so.1.3.0/functions/\`，共 132 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5f62594e238ca91b__libuuid.so.1.3.0\`

## 建议阅读顺序

> 本目录共 132 个函数，建议先读下列入口。

- [0x101360](functions/0x101360.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x101430](functions/0x101430.c) \`uuid_generate_time\` — 将调用转交给 uuid_generate_time，不传入参数。
- [0x1014e0](functions/0x1014e0.c) \`__uuid_generate_time\` — 将调用转交给 __uuid_generate_time，不传入参数。
- [0x101550](functions/0x101550.c) \`uuid_generate_random\` — 将调用转交给 uuid_generate_random，不传入参数。
- [0x1015a0](functions/0x1015a0.c) \`__uuid_generate_random\` — 将调用转交给 __uuid_generate_random，不传入参数。
- [0x101680](functions/0x101680.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x101748](functions/0x101748.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x101fec](functions/0x101fec.c) \`uuid_generate_random\` — 将调用转交给 __uuid_generate_random，不传入参数。

## 调用线索

- [0x101360](functions/0x101360.c) → \`entry\`
- [0x10193c](functions/0x10193c.c) → \`__uuid_generate_time\`
- [0x101e10](functions/0x101e10.c) → \`__uuid_generate_time\`
- [0x101f3c](functions/0x101f3c.c) → \`uuid_generate_time\`、\`__uuid_generate_time\`
- [0x101f40](functions/0x101f40.c) → \`__uuid_generate_time\`
- [0x101f44](functions/0x101f44.c) → \`__uuid_generate_random\`
- [0x101fec](functions/0x101fec.c) → \`uuid_generate_random\`、\`__uuid_generate_random\`
- [0x10200c](functions/0x10200c.c) → \`uuid_generate_random\`、\`uuid_generate_time\`

## 待复核

- 未确认功能：78 个；正文截断：42 个；控制流预警：82 个。
- [0x101380](functions/0x101380.c) — 未确认
- [0x1013a0](functions/0x1013a0.c) — 调用约定未知
- [0x1013b0](functions/0x1013b0.c) — 调用约定未知
- [0x1013c0](functions/0x1013c0.c) — 调用约定未知
- [0x1013d0](functions/0x1013d0.c) — 调用约定未知
- [0x1013f0](functions/0x1013f0.c) — 调用约定未知
- [0x101400](functions/0x101400.c) — 调用约定未知
- [0x101410](functions/0x101410.c) — 调用约定未知
- [0x101420](functions/0x101420.c) — 调用约定未知
- [0x101440](functions/0x101440.c) — 调用约定未知
- [0x101450](functions/0x101450.c) — 调用约定未知
- [0x101460](functions/0x101460.c) — 调用约定未知
- [0x101480](functions/0x101480.c) — 调用约定未知
- [0x101490](functions/0x101490.c) — 调用约定未知
- [0x1014a0](functions/0x1014a0.c) — 调用约定未知
