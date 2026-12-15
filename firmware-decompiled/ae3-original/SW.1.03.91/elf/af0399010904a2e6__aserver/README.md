<!-- index_readmes.py -->

# aserver · AArch64 · af0399010904

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 30 · 未确认 123 · 截断正文 99 · 无正文 1 · 外部符号 198 · 控制流预警 141

- 分类：用户态程序
- 目录：\`af0399010904a2e6__aserver/functions/\`，共 229 个伪代码文件
- 职责：音频服务
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/af0399010904a2e6__aserver\`

## 建议阅读顺序

> af0399010904a2e6__aserver 的角色：音频服务；本目录共 229 个函数，建议先读下列入口。

- [0x4022b0](functions/0x4022b0.c) \`_init\` — 调用 FUN_00403358 并返回其结果。
- [0x403310](functions/0x403310.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x403408](functions/0x403408.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x403358](functions/0x403358.c) \`FUN_00403358\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x403370](functions/0x403370.c) \`FUN_00403370\` — 直接返回，伪代码中未见其他操作。
- [0x4033a0](functions/0x4033a0.c) \`FUN_004033a0\` — 直接返回，伪代码中未见其他操作。
- [0x4033d8](functions/0x4033d8.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00403370。
- [0x4022d0](functions/0x4022d0.c) \`FUN_004022d0\` — 功能未能确认；伪代码中的间接调用目标为零地址，未解析出被调用函数。

## 调用线索

- [0x404db8](functions/0x404db8.c) → \`_init\`

## 待复核

- 未确认功能：123 个；正文截断：99 个；控制流预警：141 个。
- [0x4022d0](functions/0x4022d0.c) — 未确认
- [0x4022f0](functions/0x4022f0.c) — 调用约定未知
- [0x402300](functions/0x402300.c) — 调用约定未知
- [0x402340](functions/0x402340.c) — 调用约定未知
- [0x402360](functions/0x402360.c) — 调用约定未知
- [0x402380](functions/0x402380.c) — 调用约定未知/子程序不返回
- [0x402390](functions/0x402390.c) — 调用约定未知
- [0x4023b0](functions/0x4023b0.c) — 调用约定未知
- [0x4023d0](functions/0x4023d0.c) — 调用约定未知
- [0x4023f0](functions/0x4023f0.c) — 调用约定未知
- [0x402480](functions/0x402480.c) — 调用约定未知
- [0x4024b0](functions/0x4024b0.c) — 调用约定未知
- [0x4024d0](functions/0x4024d0.c) — 调用约定未知
- [0x402500](functions/0x402500.c) — 调用约定未知
- [0x402540](functions/0x402540.c) — 调用约定未知
