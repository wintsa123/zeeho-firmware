<!-- index_readmes.py -->

# libgcrypt.so.20.2.4 · AArch64 · 723bad60cdfa

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1187 · 未确认 1188 · 截断正文 81 · 无正文 5 · 外部符号 160 · 控制流预警 330

- 分类：共享库
- 目录：\`723bad60cdfac338__libgcrypt.so.20.2.4/functions/\`，共 1352 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/723bad60cdfac338__libgcrypt.so.20.2.4\`

## 建议阅读顺序

> 本目录共 1352 个函数，建议先读下列入口。

- [0x10ba78](functions/0x10ba78.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x10bfa0](functions/0x10bfa0.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x10c068](functions/0x10c068.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x10c080](functions/0x10c080.c) \`gcry_strerror\` — 将调用转交给 gpg_strerror，不传入参数。
- [0x10c084](functions/0x10c084.c) \`gcry_strsource\` — 将调用转交给 gpg_strsource，不传入参数。
- [0x10c088](functions/0x10c088.c) \`gcry_err_code_from_errno\` — 将调用转交给 gpg_err_code_from_errno，不传入参数。
- [0x10c08c](functions/0x10c08c.c) \`gcry_err_code_to_errno\` — 将调用转交给 gpg_err_code_from_errno，不传入参数。
- [0x10c2a8](functions/0x10c2a8.c) \`gcry_sexp_car\` — 将调用转交给 FUN_001117e8。

## 调用线索

- [0x10ba78](functions/0x10ba78.c) → \`entry\`
- [0x11d04c](functions/0x11d04c.c) → \`thunk_FUN_0010fcc4\`、\`thunk_FUN_0011eb20\`
- [0x11d70c](functions/0x11d70c.c) → \`thunk_FUN_0010fcc4\`
- [0x11dac0](functions/0x11dac0.c) → \`thunk_FUN_0010fcc4\`
- [0x11db60](functions/0x11db60.c) → \`thunk_FUN_0010fcc4\`
- [0x11dd6c](functions/0x11dd6c.c) → \`thunk_FUN_0010fcc4\`
- [0x11e06c](functions/0x11e06c.c) → \`thunk_FUN_0010fcc4\`
- [0x11f614](functions/0x11f614.c) → \`gcry_md_open\`
- [0x120770](functions/0x120770.c) → \`thunk_FUN_0011eb20\`
- [0x1218f8](functions/0x1218f8.c) → \`thunk_FUN_0011eb20\`
- [0x121be8](functions/0x121be8.c) → \`thunk_FUN_0011eb20\`
- [0x121f2c](functions/0x121f2c.c) → \`thunk_FUN_0011eb20\`、\`gcry_md_read\`、\`gcry_md_setkey\`、\`gcry_md_open\`
- [0x124ab4](functions/0x124ab4.c) → \`gcry_md_open\`、\`thunk_FUN_0011eb20\`
- [0x125024](functions/0x125024.c) → \`thunk_FUN_0011eb20\`
- [0x1255d4](functions/0x1255d4.c) → \`thunk_FUN_0011eb20\`
- [0x1273f0](functions/0x1273f0.c) → \`thunk_FUN_001273f0\`
- [0x12b42c](functions/0x12b42c.c) → \`thunk_FUN_0011eb20\`
- [0x14352c](functions/0x14352c.c) → \`thunk_FUN_0010fcc4\`
- [0x15fbe8](functions/0x15fbe8.c) → \`thunk_FUN_0011eb20\`

## 待复核

- 未确认功能：1188 个；正文截断：81 个；控制流预警：330 个。
- [0x10ba90](functions/0x10ba90.c) — 未确认
- [0x10bab0](functions/0x10bab0.c) — 调用约定未知
- [0x10bac0](functions/0x10bac0.c) — 调用约定未知
- [0x10bad0](functions/0x10bad0.c) — 调用约定未知
- [0x10bae0](functions/0x10bae0.c) — 调用约定未知
- [0x10baf0](functions/0x10baf0.c) — 调用约定未知
- [0x10bb00](functions/0x10bb00.c) — 调用约定未知
- [0x10bb10](functions/0x10bb10.c) — 调用约定未知
- [0x10bb30](functions/0x10bb30.c) — 调用约定未知
- [0x10bb40](functions/0x10bb40.c) — 调用约定未知
- [0x10bb60](functions/0x10bb60.c) — 调用约定未知
- [0x10bb70](functions/0x10bb70.c) — 调用约定未知
- [0x10bb80](functions/0x10bb80.c) — 调用约定未知
- [0x10bb90](functions/0x10bb90.c) — 调用约定未知
- [0x10bba0](functions/0x10bba0.c) — 调用约定未知
