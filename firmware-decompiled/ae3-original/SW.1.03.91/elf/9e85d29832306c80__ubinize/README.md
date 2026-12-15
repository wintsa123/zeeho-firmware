<!-- index_readmes.py -->

# ubinize · AArch64 · 9e85d2983230

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 42 · 未确认 77 · 截断正文 43 · 无正文 1 · 外部符号 86 · 控制流预警 88

- 分类：用户态程序
- 目录：\`9e85d29832306c80__ubinize/functions/\`，共 129 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/9e85d29832306c80__ubinize\`

## 建议阅读顺序

> 本目录共 129 个函数，建议先读下列入口。

- [0x400eb8](functions/0x400eb8.c) \`_DT_INIT\` — 将调用转交给 FUN_00402480，不传入参数。
- [0x402438](functions/0x402438.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x402530](functions/0x402530.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x402480](functions/0x402480.c) \`FUN_00402480\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x402498](functions/0x402498.c) \`FUN_00402498\` — 直接返回，伪代码中未见其他操作。
- [0x4024c8](functions/0x4024c8.c) \`FUN_004024c8\` — 直接返回，伪代码中未见其他操作。
- [0x403c78](functions/0x403c78.c) \`FUN_00403c78\` — 调用 strlen 计算字符串长度。
- [0x404218](functions/0x404218.c) \`FUN_00404218\` — 调用 __xstat64 并返回其结果。

## 调用线索

- [0x404190](functions/0x404190.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：77 个；正文截断：43 个；控制流预警：88 个。
- [0x400ed0](functions/0x400ed0.c) — 未确认
- [0x400ef0](functions/0x400ef0.c) — 调用约定未知
- [0x400f00](functions/0x400f00.c) — 调用约定未知
- [0x400f10](functions/0x400f10.c) — 调用约定未知
- [0x400f20](functions/0x400f20.c) — 调用约定未知
- [0x400f30](functions/0x400f30.c) — 调用约定未知/子程序不返回
- [0x400f40](functions/0x400f40.c) — 调用约定未知
- [0x400f50](functions/0x400f50.c) — 调用约定未知
- [0x400f60](functions/0x400f60.c) — 调用约定未知
- [0x400f70](functions/0x400f70.c) — 调用约定未知
- [0x400f80](functions/0x400f80.c) — 调用约定未知
- [0x400f90](functions/0x400f90.c) — 调用约定未知
- [0x400fa0](functions/0x400fa0.c) — 调用约定未知
- [0x400fb0](functions/0x400fb0.c) — 调用约定未知
- [0x400fd0](functions/0x400fd0.c) — 调用约定未知
