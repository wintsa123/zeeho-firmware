<!-- index_readmes.py -->

# libnss_dns-2.25.so · AArch64 · c659a6b295f1

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 20 · 未确认 38 · 截断正文 25 · 无正文 1 · 外部符号 48 · 控制流预警 39

- 分类：共享库
- 目录：\`c659a6b295f194ca__libnss_dns-2.25.so/functions/\`，共 69 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/c659a6b295f194ca__libnss_dns-2.25.so\`

## 建议阅读顺序

> 本目录共 69 个函数，建议先读下列入口。

- [0x100ce8](functions/0x100ce8.c) \`_DT_INIT\` — 将调用转交给 entry，不传入参数。
- [0x100e90](functions/0x100e90.c) \`entry\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x100f58](functions/0x100f58.c) \`_INIT_0\` — 直接返回，伪代码中未见其他操作。
- [0x1023d0](functions/0x1023d0.c) \`_nss_dns_gethostbyname2_r\` — 将调用转交给 _nss_dns_gethostbyname3_r，不传入参数。
- [0x102b08](functions/0x102b08.c) \`_nss_dns_gethostbyaddr_r\` — 将调用转交给 _nss_dns_gethostbyaddr2_r，不传入参数。
- [0x100ea8](functions/0x100ea8.c) \`FUN_00100ea8\` — 直接返回，伪代码中未见其他操作。
- [0x100ed8](functions/0x100ed8.c) \`FUN_00100ed8\` — 直接返回，伪代码中未见其他操作。
- [0x100f10](functions/0x100f10.c) \`_FINI_0\` — 功能未能确认；函数体调用了 FUN_00100ea8。

## 调用线索

- [0x100ce8](functions/0x100ce8.c) → \`entry\`
- [0x1023d0](functions/0x1023d0.c) → \`_nss_dns_gethostbyname3_r\`
- [0x1023f8](functions/0x1023f8.c) → \`_nss_dns_gethostbyname3_r\`
- [0x102b08](functions/0x102b08.c) → \`_nss_dns_gethostbyaddr2_r\`

## 待复核

- 未确认功能：38 个；正文截断：25 个；控制流预警：39 个。
- [0x100d00](functions/0x100d00.c) — 未确认
- [0x100d30](functions/0x100d30.c) — 调用约定未知
- [0x100d40](functions/0x100d40.c) — 调用约定未知
- [0x100d90](functions/0x100d90.c) — 调用约定未知
- [0x100da0](functions/0x100da0.c) — 调用约定未知
- [0x100dc0](functions/0x100dc0.c) — 调用约定未知
- [0x100de0](functions/0x100de0.c) — 调用约定未知/子程序不返回
- [0x100e00](functions/0x100e00.c) — 调用约定未知
- [0x100e10](functions/0x100e10.c) — 调用约定未知
- [0x100e30](functions/0x100e30.c) — 调用约定未知
- [0x100e90](functions/0x100e90.c) — 移除不可达块
- [0x100ea8](functions/0x100ea8.c) — 移除不可达块
- [0x100ed8](functions/0x100ed8.c) — 移除不可达块
- [0x100f10](functions/0x100f10.c) — 未确认
- [0x100f58](functions/0x100f58.c) — 移除不可达块
