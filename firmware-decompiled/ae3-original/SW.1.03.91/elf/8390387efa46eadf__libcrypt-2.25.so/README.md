<!-- index_readmes.py -->

# libcrypt-2.25.so · AArch64 · 8390387efa46

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 51 · 未确认 67 · 截断正文 23 · 无正文 1 · 外部符号 44 · 控制流预警 42

- 分类：共享库
- 目录：\`8390387efa46eadf__libcrypt-2.25.so/functions/\`，共 96 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/8390387efa46eadf__libcrypt-2.25.so\`

## 建议阅读顺序

> 本目录共 96 个函数，建议先读下列入口。

- [0x100ae0](functions/0x100ae0.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x100c70](functions/0x100c70.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100d38](functions/0x100d38.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1039b8](functions/0x1039b8.c) \`encrypt\` — 将调用转交给 encrypt_r。
- [0x103a40](functions/0x103a40.c) \`setkey\` — 将调用转交给 setkey_r。
- [0x100c88](functions/0x100c88.c) \`FUN_00100c88\` — 直接返回，伪代码中未见其他操作。
- [0x100cb8](functions/0x100cb8.c) \`FUN_00100cb8\` — 直接返回，伪代码中未见其他操作。
- [0x100cf0](functions/0x100cf0.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100c88。

## 调用线索

- [0x100ae0](functions/0x100ae0.c) → \`entry\`
- [0x1010ac](functions/0x1010ac.c) → \`crypt_r\`
- [0x1010b0](functions/0x1010b0.c) → \`crypt_r\`
- [0x1039b8](functions/0x1039b8.c) → \`encrypt_r\`
- [0x103a40](functions/0x103a40.c) → \`setkey_r\`

## 待复核

- 未确认功能：67 个；正文截断：23 个；控制流预警：42 个。
- [0x100b00](functions/0x100b00.c) — 未确认
- [0x100b20](functions/0x100b20.c) — 调用约定未知
- [0x100b30](functions/0x100b30.c) — 调用约定未知
- [0x100b40](functions/0x100b40.c) — 调用约定未知
- [0x100b70](functions/0x100b70.c) — 调用约定未知
- [0x100b80](functions/0x100b80.c) — 调用约定未知
- [0x100b90](functions/0x100b90.c) — 调用约定未知
- [0x100bb0](functions/0x100bb0.c) — 调用约定未知
- [0x100bd0](functions/0x100bd0.c) — 调用约定未知
- [0x100be0](functions/0x100be0.c) — 调用约定未知
- [0x100bf0](functions/0x100bf0.c) — 调用约定未知
- [0x100c00](functions/0x100c00.c) — 调用约定未知
- [0x100c30](functions/0x100c30.c) — 调用约定未知
- [0x100c50](functions/0x100c50.c) — 调用约定未知
- [0x100c60](functions/0x100c60.c) — 调用约定未知
