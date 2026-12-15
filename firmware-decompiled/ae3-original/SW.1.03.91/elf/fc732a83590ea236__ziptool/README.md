<!-- index_readmes.py -->

# ziptool · AArch64 · fc732a83590e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 40 · 未确认 100 · 截断正文 66 · 无正文 1 · 外部符号 132 · 控制流预警 91

- 分类：用户态程序
- 目录：\`fc732a83590ea236__ziptool/functions/\`，共 173 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/fc732a83590ea236__ziptool\`

## 建议阅读顺序

> 本目录共 173 个函数，建议先读下列入口。

- [0x4019a8](functions/0x4019a8.c) \`_init\` — 调用 FUN_004021f8 并返回其结果。
- [0x4021b0](functions/0x4021b0.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x4022a8](functions/0x4022a8.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x4021f8](functions/0x4021f8.c) \`FUN_004021f8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402210](functions/0x402210.c) \`FUN_00402210\` — 直接返回，伪代码中未见其他操作。
- [0x402240](functions/0x402240.c) \`FUN_00402240\` — 直接返回，伪代码中未见其他操作。
- [0x402278](functions/0x402278.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00402210。
- [0x4019c0](functions/0x4019c0.c) \`FUN_004019c0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x403958](functions/0x403958.c) → \`entry\`
- [0x403b18](functions/0x403b18.c) → \`_init\`

## 待复核

- 未确认功能：100 个；正文截断：66 个；控制流预警：91 个。
- [0x4019c0](functions/0x4019c0.c) — 未确认
- [0x401a20](functions/0x401a20.c) — 调用约定未知
- [0x401a60](functions/0x401a60.c) — 调用约定未知
- [0x401a90](functions/0x401a90.c) — 调用约定未知
- [0x401aa0](functions/0x401aa0.c) — 调用约定未知
- [0x401ac0](functions/0x401ac0.c) — 调用约定未知
- [0x401ae0](functions/0x401ae0.c) — 调用约定未知/子程序不返回
- [0x401b00](functions/0x401b00.c) — 调用约定未知
- [0x401b30](functions/0x401b30.c) — 调用约定未知/子程序不返回
- [0x401ba0](functions/0x401ba0.c) — 调用约定未知
- [0x401bc0](functions/0x401bc0.c) — 调用约定未知
- [0x401cb0](functions/0x401cb0.c) — 调用约定未知
- [0x401cd0](functions/0x401cd0.c) — 调用约定未知
- [0x401d00](functions/0x401d00.c) — 调用约定未知
- [0x401d10](functions/0x401d10.c) — 调用约定未知
