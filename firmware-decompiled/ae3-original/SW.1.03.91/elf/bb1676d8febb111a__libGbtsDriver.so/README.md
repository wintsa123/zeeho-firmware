<!-- index_readmes.py -->

# libGbtsDriver.so · AArch64 · bb1676d8febb

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 1000 · 未确认 628 · 截断正文 117 · 无正文 2 · 外部符号 231 · 控制流预警 594

- 分类：共享库
- 目录：\`bb1676d8febb111a__libGbtsDriver.so/functions/\`，共 1233 个伪代码文件
- 职责：GOC 蓝牙协议栈驱动层
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/bb1676d8febb111a__libGbtsDriver.so\`

## 建议阅读顺序

> bb1676d8febb111a__libGbtsDriver.so 的角色：GOC 蓝牙协议栈驱动层；本目录共 1233 个函数，建议先读下列入口。

- [0x10c678](functions/0x10c678.c) \`_init\` — 调用 entry 并返回其结果。
- [0x10c880](functions/0x10c880.c) \`bluez_open\` — 将调用转交给 bluez_open，不传入参数。
- [0x10ca60](functions/0x10ca60.c) \`create_local_goc\` — 创建 local_goc。
- [0x10caf0](functions/0x10caf0.c) \`CsrAbcspDeinit\` — 将调用转交给 CsrAbcspDeinit，不传入参数。
- [0x10cfb0](functions/0x10cfb0.c) \`bt_vendor_open_mct\` — 将调用转交给 bt_vendor_open_mct，不传入参数。
- [0x10d3a0](functions/0x10d3a0.c) \`patch_bk_open\` — 将调用转交给 patch_bk_open，不传入参数。
- [0x10d890](functions/0x10d890.c) \`rda_poweron_init\` — 将调用转交给 rda_poweron_init，不传入参数。
- [0x10d970](functions/0x10d970.c) \`CsrAbcspBcspLeDeinit\` — 将调用转交给 CsrAbcspBcspLeDeinit，不传入参数。

## 调用线索

- [0x10c678](functions/0x10c678.c) → \`entry\`
- [0x10e0dc](functions/0x10e0dc.c) → \`driver_get_module\`
- [0x10e3d0](functions/0x10e3d0.c) → \`get_check_suc\`
- [0x10e3dc](functions/0x10e3dc.c) → \`patch_set_check_value\`
- [0x10e3e8](functions/0x10e3e8.c) → \`set_check_type\`
- [0x10e3f8](functions/0x10e3f8.c) → \`driver_get_module\`、\`onHciEvtBrcm\`、\`onHciEvtALTOBeam\`、\`driver_onHciEvtBtVendor\`、\`onHciEvtQcom\`、\`onHciEvtRtlV2\`
- [0x10f770](functions/0x10f770.c) → \`download_patch\`、\`driver_get_module\`、\`download_patch_brcm\`、\`driver_get_log_level\`、\`set_check_type\`、\`download_patch_qcom\`
- [0x110ac8](functions/0x110ac8.c) → \`FACTORY_ADDR_MD5\`、\`Goc_MD5Init\`、\`Goc_MD5Update\`、\`Goc_MD5Final\`
- [0x110b54](functions/0x110b54.c) → \`FACTORY_BE_MD5\`、\`Goc_MD5Init\`、\`Goc_MD5Update\`、\`Goc_MD5Final\`
- [0x110c14](functions/0x110c14.c) → \`FACTORY_Soldier_MD5\`、\`Goc_MD5Init\`、\`Goc_MD5Update\`、\`Goc_MD5Final\`
- [0x110ca0](functions/0x110ca0.c) → \`driver_is_patch_done\`
- [0x110cb8](functions/0x110cb8.c) → \`driver_set_patch_done\`
- [0x110ce4](functions/0x110ce4.c) → \`driver_get_module\`、\`rtl_get_local_addr\`
- [0x110fa4](functions/0x110fa4.c) → \`print_hex\`、\`driver_get_log_level\`
- [0x111290](functions/0x111290.c) → \`is_goodocom_dev\`、\`driver_get_log_level\`、\`FACTORY_ADDR_MD5\`、\`create_gocaec_auth_server\`、\`driver_get_module\`、\`FACTORY_Soldier_MD5\`
- [0x111e20](functions/0x111e20.c) → \`get_addr_from_file\`、\`driver_get_log_level\`、\`driver_get_goc_dir\`
- [0x112008](functions/0x112008.c) → \`driver_get_log_level\`
- [0x112808](functions/0x112808.c) → \`read_file_size\`
- [0x11396c](functions/0x11396c.c) → \`driver_get_serial_port\`、\`driver_get_log_level\`
- [0x113f60](functions/0x113f60.c) → \`driver_get_log_level\`

## 待复核

- 未确认功能：628 个；正文截断：117 个；控制流预警：594 个。
- [0x10c690](functions/0x10c690.c) — 未确认
- [0x10c6e0](functions/0x10c6e0.c) — 调用约定未知
- [0x10c720](functions/0x10c720.c) — 调用约定未知
- [0x10c760](functions/0x10c760.c) — 调用约定未知
- [0x10c770](functions/0x10c770.c) — 调用约定未知
- [0x10c7b0](functions/0x10c7b0.c) — 调用约定未知
- [0x10c7c0](functions/0x10c7c0.c) — 调用约定未知
- [0x10c7e0](functions/0x10c7e0.c) — 调用约定未知
- [0x10c800](functions/0x10c800.c) — 调用约定未知
- [0x10c860](functions/0x10c860.c) — 调用约定未知
- [0x10c8c0](functions/0x10c8c0.c) — 调用约定未知
- [0x10c8f0](functions/0x10c8f0.c) — 调用约定未知
- [0x10c900](functions/0x10c900.c) — 调用约定未知
- [0x10c920](functions/0x10c920.c) — 调用约定未知
- [0x10c930](functions/0x10c930.c) — 调用约定未知
