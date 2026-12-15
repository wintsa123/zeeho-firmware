<!-- index_readmes.py -->

# libxt_MARK.so · AArch64 · 8419d98549b8

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 17 · 未确认 18 · 截断正文 9 · 无正文 1 · 外部符号 16 · 控制流预警 16

- 分类：共享库
- 目录：\`8419d98549b8c600__libxt_MARK.so/functions/\`，共 34 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8419d98549b8c600__libxt_MARK.so\`

## 建议阅读顺序

> 本目录共 34 个函数，建议先读下列入口。

- [0x100aa8](functions/0x100aa8.c) \`_init\` — 调用 FUN_00100b60 并返回其结果。
- [0x100b50](functions/0x100b50.c) \`libxt_MARK_init\` — 将调用转交给 xtables_register_targets。
- [0x100c28](functions/0x100c28.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x100b60](functions/0x100b60.c) \`FUN_00100b60\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100b78](functions/0x100b78.c) \`FUN_00100b78\` — 直接返回，伪代码中未见其他操作。
- [0x100ba8](functions/0x100ba8.c) \`FUN_00100ba8\` — 直接返回，伪代码中未见其他操作。
- [0x100ff4](functions/0x100ff4.c) \`FUN_00100ff4\` — 调用 printf 向标准输出写入格式化内容。
- [0x101028](functions/0x101028.c) \`FUN_00101028\` — 调用 printf 向标准输出写入格式化内容。

## 待复核

- 未确认功能：18 个；正文截断：9 个；控制流预警：16 个。
- [0x100ac0](functions/0x100ac0.c) — 未确认
- [0x100b10](functions/0x100b10.c) — 调用约定未知
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b60](functions/0x100b60.c) — 移除不可达块
- [0x100b78](functions/0x100b78.c) — 移除不可达块
- [0x100ba8](functions/0x100ba8.c) — 移除不可达块
- [0x100be0](functions/0x100be0.c) — 未确认
- [0x100c28](functions/0x100c28.c) — 移除不可达块
- [0x100c2c](functions/0x100c2c.c) — 未确认
- [0x100cd4](functions/0x100cd4.c) — 未确认
- [0x100d54](functions/0x100d54.c) — 未确认
- [0x100de8](functions/0x100de8.c) — 未确认
- [0x100e40](functions/0x100e40.c) — 未确认、全局起始猜测
- [0x100eb0](functions/0x100eb0.c) — 未确认
- [0x10105c](functions/0x10105c.c) — 未确认
