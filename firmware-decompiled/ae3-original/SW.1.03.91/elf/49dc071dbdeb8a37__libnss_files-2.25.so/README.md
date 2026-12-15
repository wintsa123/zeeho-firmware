<!-- index_readmes.py -->

# libnss_files-2.25.so · AArch64 · 49dc071dbdeb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 125 · 未确认 162 · 截断正文 47 · 无正文 1 · 外部符号 92 · 控制流预警 83

- 分类：共享库
- 目录：\`49dc071dbdeb8a37__libnss_files-2.25.so/functions/\`，共 218 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/49dc071dbdeb8a37__libnss_files-2.25.so\`

## 建议阅读顺序

> 本目录共 218 个函数，建议先读下列入口。

- [0x102058](functions/0x102058.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x102200](functions/0x102200.c) \`_nss_files_gethostbyname3_r\` — 将调用转交给 _nss_files_gethostbyname3_r，不传入参数。
- [0x102370](functions/0x102370.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x102438](functions/0x102438.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x104520](functions/0x104520.c) \`_nss_files_gethostbyname2_r\` — 将调用转交给 _nss_files_gethostbyname3_r，不传入参数。
- [0x1069a8](functions/0x1069a8.c) \`_nss_files_endnetgrent\` — 调用 free 释放堆内存。
- [0x106c00](functions/0x106c00.c) \`_nss_files_getnetgrent_r\` — 将调用转交给 _nss_netgroup_parseline。
- [0x1079f0](functions/0x1079f0.c) \`_nss_files_getpublickey\` — 将调用转交给 FUN_00107818，不传入参数。

## 调用线索

- [0x102058](functions/0x102058.c) → \`entry\`
- [0x102730](functions/0x102730.c) → \`_nss_files_parse_protoent\`
- [0x102f14](functions/0x102f14.c) → \`_nss_files_parse_servent\`
- [0x102f18](functions/0x102f18.c) → \`_nss_files_parse_servent\`
- [0x104318](functions/0x104318.c) → \`_nss_files_gethostbyname3_r\`
- [0x1044c0](functions/0x1044c0.c) → \`_nss_files_gethostbyname3_r\`
- [0x104520](functions/0x104520.c) → \`_nss_files_gethostbyname3_r\`
- [0x104544](functions/0x104544.c) → \`_nss_files_gethostbyname4_r\`
- [0x104c34](functions/0x104c34.c) → \`_nss_files_parse_netent\`
- [0x104c38](functions/0x104c38.c) → \`_nss_files_parse_netent\`
- [0x105d1c](functions/0x105d1c.c) → \`_nss_files_parse_etherent\`
- [0x105d20](functions/0x105d20.c) → \`_nss_files_parse_etherent\`
- [0x106c00](functions/0x106c00.c) → \`_nss_netgroup_parseline\`
- [0x107d80](functions/0x107d80.c) → \`_nss_files_parse_rpcent\`

## 待复核

- 未确认功能：162 个；正文截断：47 个；控制流预警：83 个。
- [0x102070](functions/0x102070.c) — 未确认
- [0x102090](functions/0x102090.c) — 调用约定未知
- [0x1020b0](functions/0x1020b0.c) — 调用约定未知
- [0x1020c0](functions/0x1020c0.c) — 调用约定未知
- [0x1020d0](functions/0x1020d0.c) — 调用约定未知
- [0x1020e0](functions/0x1020e0.c) — 调用约定未知
- [0x102140](functions/0x102140.c) — 调用约定未知
- [0x102150](functions/0x102150.c) — 调用约定未知
- [0x102160](functions/0x102160.c) — 调用约定未知
- [0x102170](functions/0x102170.c) — 调用约定未知
- [0x1021b0](functions/0x1021b0.c) — 调用约定未知
- [0x1021c0](functions/0x1021c0.c) — 调用约定未知
- [0x1021d0](functions/0x1021d0.c) — 调用约定未知
- [0x1021f0](functions/0x1021f0.c) — 调用约定未知
- [0x102210](functions/0x102210.c) — 调用约定未知
