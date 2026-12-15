<!-- index_readmes.py -->

# libnsl-2.25.so · AArch64 · c885478f3326

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 234 · 未确认 316 · 截断正文 108 · 无正文 1 · 外部符号 213 · 控制流预警 247

- 分类：共享库
- 目录：\`c885478f3326957b__libnsl-2.25.so/functions/\`，共 448 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c885478f3326957b__libnsl-2.25.so\`

## 建议阅读顺序

> 本目录共 448 个函数，建议先读下列入口。

- [0x103998](functions/0x103998.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x104060](functions/0x104060.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x104128](functions/0x104128.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x104180](functions/0x104180.c) \`xdr_ypstat\` — 调用 xdr_enum 并返回其结果。
- [0x104188](functions/0x104188.c) \`xdr_ypxfrstat\` — 调用 xdr_enum 并返回其结果。
- [0x104190](functions/0x104190.c) \`xdr_domainname\` — 调用 xdr_string 并返回其结果。
- [0x104198](functions/0x104198.c) \`xdr_mapname\` — 调用 xdr_string 并返回其结果。
- [0x1041a0](functions/0x1041a0.c) \`xdr_peername\` — 调用 xdr_string 并返回其结果。

## 调用线索

- [0x103998](functions/0x103998.c) → \`entry\`
- [0x1042dc](functions/0x1042dc.c) → \`xdr_ypmap_parms\`
- [0x1042e0](functions/0x1042e0.c) → \`xdr_ypmap_parms\`
- [0x104464](functions/0x104464.c) → \`xdr_ypresp_key_val\`
- [0x104468](functions/0x104468.c) → \`xdr_ypresp_key_val\`
- [0x104504](functions/0x104504.c) → \`xdr_ypmaplist\`
- [0x104508](functions/0x104508.c) → \`xdr_ypmaplist\`
- [0x1045e4](functions/0x1045e4.c) → \`xdr_ypbind_binding\`
- [0x1045e8](functions/0x1045e8.c) → \`xdr_ypbind_binding\`
- [0x104650](functions/0x104650.c) → \`xdr_ypbind_binding\`
- [0x1046a8](functions/0x1046a8.c) → \`xdr_ypresp_key_val\`
- [0x1048a4](functions/0x1048a4.c) → \`xdr_ypresp_all\`
- [0x1048a8](functions/0x1048a8.c) → \`xdr_ypresp_all\`
- [0x104db8](functions/0x104db8.c) → \`xdr_domainname\`、\`xdr_ypbind_resp\`、\`ypbinderr_string\`
- [0x105170](functions/0x105170.c) → \`yp_get_default_domain\`、\`yp_bind\`
- [0x1051e4](functions/0x1051e4.c) → \`xdr_ypreq_nokey\`
- [0x1051e8](functions/0x1051e8.c) → \`xdr_ypreq_nokey\`
- [0x105674](functions/0x105674.c) → \`xdr_ypreq_key\`、\`xdr_ypresp_val\`
- [0x105678](functions/0x105678.c) → \`xdr_ypreq_key\`、\`xdr_ypresp_val\`
- [0x105790](functions/0x105790.c) → \`xdr_ypreq_key\`、\`xdr_ypresp_key_val\`

## 待复核

- 未确认功能：316 个；正文截断：108 个；控制流预警：247 个。
- [0x1039b0](functions/0x1039b0.c) — 未确认
- [0x1039d0](functions/0x1039d0.c) — 调用约定未知
- [0x1039e0](functions/0x1039e0.c) — 调用约定未知
- [0x1039f0](functions/0x1039f0.c) — 调用约定未知
- [0x103a00](functions/0x103a00.c) — 调用约定未知
- [0x103a10](functions/0x103a10.c) — 调用约定未知
- [0x103a20](functions/0x103a20.c) — 调用约定未知
- [0x103a30](functions/0x103a30.c) — 调用约定未知
- [0x103a40](functions/0x103a40.c) — 调用约定未知
- [0x103a50](functions/0x103a50.c) — 调用约定未知/子程序不返回
- [0x103a60](functions/0x103a60.c) — 调用约定未知
- [0x103a70](functions/0x103a70.c) — 调用约定未知
- [0x103a80](functions/0x103a80.c) — 调用约定未知
- [0x103a90](functions/0x103a90.c) — 调用约定未知
- [0x103aa0](functions/0x103aa0.c) — 调用约定未知
