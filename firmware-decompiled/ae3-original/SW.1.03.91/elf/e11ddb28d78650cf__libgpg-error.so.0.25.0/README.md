<!-- index_readmes.py -->

# libgpg-error.so.0.25.0 · AArch64 · e11ddb28d786

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 383 · 未确认 424 · 截断正文 97 · 无正文 2 · 外部符号 192 · 控制流预警 241

- 分类：共享库
- 目录：\`e11ddb28d78650cf__libgpg-error.so.0.25.0/functions/\`，共 577 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/e11ddb28d78650cf__libgpg-error.so.0.25.0\`

## 建议阅读顺序

> 本目录共 577 个函数，建议先读下列入口。

- [0x10c4cc](functions/0x10c4cc.c) \`gpg_err_deinit\` — 直接返回，伪代码中未见其他操作。
- [0x10c50c](functions/0x10c50c.c) \`gpgrt_fdopen\` — 将调用转交给 FUN_001077ac。
- [0x10c510](functions/0x10c510.c) \`gpgrt_fdopen_nc\` — 将调用转交给 FUN_001077ac。
- [0x10c51c](functions/0x10c51c.c) \`gpgrt_fpopen\` — 将调用转交给 FUN_001078e8。
- [0x10c520](functions/0x10c520.c) \`gpgrt_fpopen_nc\` — 将调用转交给 FUN_001078e8。
- [0x103bf8](functions/0x103bf8.c) \`_DT_INIT\` — 将调用转交给 FUN_001043d0，不传入参数。
- [0x104160](functions/0x104160.c) \`gpg_err_code_to_errno\` — 将调用转交给 gpg_err_code_to_errno，不传入参数。
- [0x1041d0](functions/0x1041d0.c) \`gpg_err_code_from_syserror\` — 将调用转交给 gpg_err_code_from_syserror，不传入参数。

## 调用线索

- [0x10449c](functions/0x10449c.c) → \`entry\`
- [0x1044f0](functions/0x1044f0.c) → \`entry\`
- [0x104554](functions/0x104554.c) → \`entry\`
- [0x104598](functions/0x104598.c) → \`entry\`
- [0x1045dc](functions/0x1045dc.c) → \`entry\`
- [0x104b0c](functions/0x104b0c.c) → \`thunk_FUN_001073a4\`
- [0x10839c](functions/0x10839c.c) → \`thunk_FUN_001073a4\`
- [0x10c230](functions/0x10c230.c) → \`gpg_err_code_to_errno\`
- [0x10c27c](functions/0x10c27c.c) → \`gpg_err_code_to_errno\`
- [0x10c4b0](functions/0x10c4b0.c) → \`gpg_err_code_to_errno\`
- [0x10c4b4](functions/0x10c4b4.c) → \`gpg_err_code_to_errno\`
- [0x10c4c0](functions/0x10c4c0.c) → \`gpg_err_code_to_errno\`
- [0x10c4c4](functions/0x10c4c4.c) → \`gpg_err_code_from_syserror\`
- [0x10c4e4](functions/0x10c4e4.c) → \`entry\`
- [0x10c4e8](functions/0x10c4e8.c) → \`entry\`
- [0x10c4ec](functions/0x10c4ec.c) → \`entry\`
- [0x10c4f0](functions/0x10c4f0.c) → \`entry\`
- [0x10c4f4](functions/0x10c4f4.c) → \`entry\`
- [0x10c508](functions/0x10c508.c) → \`thunk_FUN_001073a4\`
- [0x10cc74](functions/0x10cc74.c) → \`gpg_err_code_from_syserror\`

## 待复核

- 未确认功能：424 个；正文截断：97 个；控制流预警：241 个。
- [0x103c10](functions/0x103c10.c) — 未确认
- [0x103c30](functions/0x103c30.c) — 调用约定未知
- [0x103c40](functions/0x103c40.c) — 调用约定未知/子程序不返回
- [0x103c50](functions/0x103c50.c) — 调用约定未知
- [0x103c60](functions/0x103c60.c) — 调用约定未知
- [0x103c70](functions/0x103c70.c) — 调用约定未知
- [0x103c80](functions/0x103c80.c) — 调用约定未知
- [0x103c90](functions/0x103c90.c) — 调用约定未知/子程序不返回
- [0x103ca0](functions/0x103ca0.c) — 调用约定未知
- [0x103cb0](functions/0x103cb0.c) — 调用约定未知
- [0x103cc0](functions/0x103cc0.c) — 调用约定未知
- [0x103cd0](functions/0x103cd0.c) — 调用约定未知
- [0x103ce0](functions/0x103ce0.c) — 调用约定未知
- [0x103cf0](functions/0x103cf0.c) — 调用约定未知
- [0x103d10](functions/0x103d10.c) — 调用约定未知
