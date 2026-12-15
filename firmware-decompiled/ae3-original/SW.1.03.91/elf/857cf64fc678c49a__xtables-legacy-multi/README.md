<!-- index_readmes.py -->

# xtables-legacy-multi · AArch64 · 857cf64fc678

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 86 · 未确认 208 · 截断正文 131 · 无正文 1 · 外部符号 262 · 控制流预警 195

- 分类：用户态程序
- 目录：\`857cf64fc678c49a__xtables-legacy-multi/functions/\`，共 349 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/857cf64fc678c49a__xtables-legacy-multi\`

## 建议阅读顺序

> 本目录共 349 个函数，建议先读下列入口。

- [0x402ea8](functions/0x402ea8.c) \`_init\` — 调用 FUN_00403820 并返回其结果。
- [0x4037d8](functions/0x4037d8.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4038d0](functions/0x4038d0.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x403820](functions/0x403820.c) \`FUN_00403820\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x403838](functions/0x403838.c) \`FUN_00403838\` — 直接返回，伪代码中未见其他操作。
- [0x403868](functions/0x403868.c) \`FUN_00403868\` — 直接返回，伪代码中未见其他操作。
- [0x403a78](functions/0x403a78.c) \`FUN_00403a78\` — 调用 printf 向标准输出写入格式化内容。
- [0x40604c](functions/0x40604c.c) \`FUN_0040604c\` — 将调用转交给 FUN_00405ce8。

## 调用线索

- [0x40d1d0](functions/0x40d1d0.c) → \`_init\`

## 待复核

- 未确认功能：208 个；正文截断：131 个；控制流预警：195 个。
- [0x402ec0](functions/0x402ec0.c) — 未确认
- [0x402ee0](functions/0x402ee0.c) — 调用约定未知
- [0x402f00](functions/0x402f00.c) — 调用约定未知
- [0x402f10](functions/0x402f10.c) — 调用约定未知
- [0x402f30](functions/0x402f30.c) — 调用约定未知
- [0x402f50](functions/0x402f50.c) — 调用约定未知/子程序不返回
- [0x402fc0](functions/0x402fc0.c) — 调用约定未知
- [0x402ff0](functions/0x402ff0.c) — 调用约定未知
- [0x403030](functions/0x403030.c) — 调用约定未知
- [0x403040](functions/0x403040.c) — 调用约定未知
- [0x403070](functions/0x403070.c) — 调用约定未知
- [0x4030a0](functions/0x4030a0.c) — 调用约定未知
- [0x4030b0](functions/0x4030b0.c) — 调用约定未知
- [0x403120](functions/0x403120.c) — 调用约定未知
- [0x403170](functions/0x403170.c) — 调用约定未知
