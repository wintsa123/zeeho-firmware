<!-- index_readmes.py -->

# libresolv-2.25.so · AArch64 · 5d0907b34a6a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 146 · 未确认 184 · 截断正文 56 · 无正文 1 · 外部符号 110 · 控制流预警 117

- 分类：共享库
- 目录：\`5d0907b34a6aae8f__libresolv-2.25.so/functions/\`，共 257 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/5d0907b34a6aae8f__libresolv-2.25.so\`

## 建议阅读顺序

> 本目录共 257 个函数，建议先读下列入口。

- [0x1066b0](functions/0x1066b0.c) \`__res_nquerydomain\` — 将调用转交给 FUN_00106570，不传入参数。
- [0x1032d8](functions/0x1032d8.c) \`_DT_INIT\` — 将调用转交给 FUN_00103698，不传入参数。
- [0x103760](functions/0x103760.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1037b0](functions/0x1037b0.c) \`__dn_comp\` — 调用 ns_name_compress 并返回其结果。
- [0x103960](functions/0x103960.c) \`__putlong\` — 将调用转交给 ns_put32。
- [0x103968](functions/0x103968.c) \`__putshort\` — 将调用转交给 ns_put16。
- [0x103970](functions/0x103970.c) \`_getlong\` — 将调用转交给 ns_get32。
- [0x103988](functions/0x103988.c) \`_getshort\` — 调用 ns_get16 并返回其结果。

## 调用线索

- [0x103768](functions/0x103768.c) → \`ns_name_uncompress\`
- [0x1037b0](functions/0x1037b0.c) → \`ns_name_compress\`
- [0x1037b8](functions/0x1037b8.c) → \`ns_name_skip\`
- [0x103890](functions/0x103890.c) → \`__res_hnok\`
- [0x1038c0](functions/0x1038c0.c) → \`__res_hnok\`
- [0x103960](functions/0x103960.c) → \`ns_put32\`
- [0x103968](functions/0x103968.c) → \`ns_put16\`
- [0x103970](functions/0x103970.c) → \`ns_get32\`
- [0x103984](functions/0x103984.c) → \`ns_get16\`
- [0x103988](functions/0x103988.c) → \`ns_get16\`
- [0x103f28](functions/0x103f28.c) → \`__dn_expand\`
- [0x103fb8](functions/0x103fb8.c) → \`__p_cdnname\`
- [0x103fc4](functions/0x103fc4.c) → \`__dn_expand\`
- [0x103fc8](functions/0x103fc8.c) → \`__dn_expand\`
- [0x104080](functions/0x104080.c) → \`__p_fqnname\`
- [0x1043c8](functions/0x1043c8.c) → \`ns_parserr\`、\`ns_sprintrr\`
- [0x104728](functions/0x104728.c) → \`ns_initparse\`
- [0x104ea4](functions/0x104ea4.c) → \`__p_option\`
- [0x104ea8](functions/0x104ea8.c) → \`__p_option\`
- [0x104f48](functions/0x104f48.c) → \`ns_format_ttl\`

## 待复核

- 未确认功能：184 个；正文截断：56 个；控制流预警：117 个。
- [0x1032f0](functions/0x1032f0.c) — 未确认
- [0x103310](functions/0x103310.c) — 调用约定未知
- [0x103320](functions/0x103320.c) — 调用约定未知
- [0x103330](functions/0x103330.c) — 调用约定未知
- [0x103340](functions/0x103340.c) — 调用约定未知
- [0x103350](functions/0x103350.c) — 调用约定未知
- [0x103370](functions/0x103370.c) — 调用约定未知
- [0x103390](functions/0x103390.c) — 调用约定未知
- [0x1033a0](functions/0x1033a0.c) — 调用约定未知
- [0x1033d0](functions/0x1033d0.c) — 调用约定未知
- [0x1033e0](functions/0x1033e0.c) — 调用约定未知
- [0x1033f0](functions/0x1033f0.c) — 调用约定未知
- [0x103400](functions/0x103400.c) — 调用约定未知
- [0x103410](functions/0x103410.c) — 调用约定未知
- [0x103440](functions/0x103440.c) — 调用约定未知
