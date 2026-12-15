<!-- index_readmes.py -->

# openssl · AArch64 · 6e2daf47f836

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 348 · 未确认 1666 · 截断正文 1348 · 无正文 2 · 外部符号 2697 · 控制流预警 2322

- 分类：用户态程序
- 目录：\`6e2daf47f836c8d3__openssl/functions/\`，共 3047 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/6e2daf47f836c8d3__openssl\`

## 建议阅读顺序

> 本目录共 3047 个函数，建议先读下列入口。

- [0x419618](functions/0x419618.c) \`_DT_INIT\` — 将调用转交给 FUN_00420598，不传入参数。
- [0x420550](functions/0x420550.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x420648](functions/0x420648.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x452a24](functions/0x452a24.c) \`thunk_FUN_00452a18\` — 将调用转交给 FUN_00452a18，不传入参数。
- [0x420598](functions/0x420598.c) \`FUN_00420598\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x4205b0](functions/0x4205b0.c) \`FUN_004205b0\` — 直接返回，伪代码中未见其他操作。
- [0x4205e0](functions/0x4205e0.c) \`FUN_004205e0\` — 直接返回，伪代码中未见其他操作。
- [0x42ce50](functions/0x42ce50.c) \`FUN_0042ce50\` — 将 param_1 写入 DAT_00492de8。

## 调用线索

- [0x41ea80](functions/0x41ea80.c) → \`entry\`
- [0x42c828](functions/0x42c828.c) → \`password_callback\`
- [0x4394f4](functions/0x4394f4.c) → \`password_callback\`
- [0x44bafc](functions/0x44bafc.c) → \`password_callback\`
- [0x44bc60](functions/0x44bc60.c) → \`password_callback\`
- [0x44be94](functions/0x44be94.c) → \`entry\`
- [0x44bf38](functions/0x44bf38.c) → \`entry\`
- [0x451978](functions/0x451978.c) → \`password_callback\`
- [0x452ed8](functions/0x452ed8.c) → \`thunk_FUN_00452a18\`
- [0x4543d8](functions/0x4543d8.c) → \`password_callback\`
- [0x4547a0](functions/0x4547a0.c) → \`password_callback\`
- [0x4549a0](functions/0x4549a0.c) → \`password_callback\`
- [0x454b7c](functions/0x454b7c.c) → \`password_callback\`
- [0x459978](functions/0x459978.c) → \`_DT_INIT\`

## 待复核

- 未确认功能：1666 个；正文截断：1348 个；控制流预警：2322 个。
- [0x419630](functions/0x419630.c) — 未确认
- [0x419650](functions/0x419650.c) — 调用约定未知
- [0x419660](functions/0x419660.c) — 调用约定未知
- [0x419670](functions/0x419670.c) — 调用约定未知
- [0x4196a0](functions/0x4196a0.c) — 调用约定未知
- [0x4196b0](functions/0x4196b0.c) — 调用约定未知
- [0x4196c0](functions/0x4196c0.c) — 调用约定未知
- [0x4196d0](functions/0x4196d0.c) — 调用约定未知
- [0x4196e0](functions/0x4196e0.c) — 调用约定未知
- [0x4196f0](functions/0x4196f0.c) — 调用约定未知
- [0x419700](functions/0x419700.c) — 调用约定未知
- [0x419730](functions/0x419730.c) — 调用约定未知
- [0x419750](functions/0x419750.c) — 调用约定未知
- [0x419760](functions/0x419760.c) — 调用约定未知
- [0x419770](functions/0x419770.c) — 调用约定未知
