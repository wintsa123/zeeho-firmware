<!-- index_readmes.py -->

# libblkid.so.1.1.0 · AArch64 · aa92c4f5546e

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 675 · 未确认 726 · 截断正文 175 · 无正文 2 · 外部符号 351 · 控制流预警 531

- 分类：共享库
- 目录：\`aa92c4f5546eb826__libblkid.so.1.1.0/functions/\`，共 1027 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/aa92c4f5546eb826__libblkid.so.1.1.0\`

## 建议阅读顺序

> 本目录共 1027 个函数，建议先读下列入口。

- [0x109ea0](functions/0x109ea0.c) \`blkid_partition_get_start\` — 将调用转交给 blkid_partition_get_start，不传入参数。
- [0x118134](functions/0x118134.c) \`blkid_partition_get_start\` — 读取并返回 param_1 指向的值。
- [0x109c30](functions/0x109c30.c) \`_DT_INIT\` — 将调用转交给 FUN_0010abfc，不传入参数。
- [0x109c70](functions/0x109c70.c) \`blkid_probe_get_wholedisk_devno\` — 将调用转交给 blkid_probe_get_wholedisk_devno，不传入参数。
- [0x109c90](functions/0x109c90.c) \`blkid_probe_get_partitions\` — 将调用转交给 blkid_probe_get_partitions，不传入参数。
- [0x109d40](functions/0x109d40.c) \`blkid_partition_is_logical\` — 将调用转交给 blkid_partition_is_logical，不传入参数。
- [0x109da0](functions/0x109da0.c) \`blkid_probe_all_new\` — 将调用转交给 blkid_probe_all_new，不传入参数。
- [0x109e00](functions/0x109e00.c) \`blkid_probe_get_devno\` — 将调用转交给 blkid_probe_get_devno，不传入参数。

## 调用线索

- [0x10ad60](functions/0x10ad60.c) → \`blkid_init_debug\`、\`blkid_get_library_version\`
- [0x10b27c](functions/0x10b27c.c) → \`blkid_get_cache\`、\`blkid_init_debug\`
- [0x10b378](functions/0x10b378.c) → \`blkid_put_cache\`、\`blkid_free_probe\`
- [0x10c080](functions/0x10c080.c) → \`blkid_dev_has_tag\`
- [0x10c200](functions/0x10c200.c) → \`blkid_get_dev\`、\`blkid_verify\`
- [0x10c4fc](functions/0x10c4fc.c) → \`blkid_verify\`、\`blkid_get_dev\`、\`blkid_devno_to_devname\`
- [0x10d2b0](functions/0x10d2b0.c) → \`blkid_probe_all\`
- [0x10d3a8](functions/0x10d3a8.c) → \`blkid_probe_all_new\`
- [0x10da60](functions/0x10da60.c) → \`blkid_devno_to_devname\`
- [0x10dc68](functions/0x10dc68.c) → \`blkid_devno_to_wholedisk\`
- [0x10e154](functions/0x10e154.c) → \`blkid_encode_string\`
- [0x10e4b4](functions/0x10e4b4.c) → \`blkid_encode_string\`
- [0x10e958](functions/0x10e958.c) → \`blkid_evaluate_tag\`、\`blkid_init_debug\`、\`blkid_parse_tag_string\`、\`blkid_get_cache\`、\`blkid_get_devname\`、\`blkid_put_cache\`
- [0x10ec14](functions/0x10ec14.c) → \`blkid_parse_tag_string\`、\`blkid_evaluate_tag\`
- [0x10ed64](functions/0x10ed64.c) → \`blkid_new_probe\`、\`blkid_init_debug\`
- [0x10ee50](functions/0x10ee50.c) → \`blkid_new_probe\`
- [0x10f6c4](functions/0x10f6c4.c) → \`blkid_probe_reset_buffers\`
- [0x10f854](functions/0x10f854.c) → \`blkid_free_probe\`、\`blkid_probe_reset_buffers\`
- [0x10f934](functions/0x10f934.c) → \`blkid_probe_hide_range\`
- [0x10fe04](functions/0x10fe04.c) → \`blkid_probe_reset_buffers\`

## 待复核

- 未确认功能：726 个；正文截断：175 个；控制流预警：531 个。
- [0x109c50](functions/0x109c50.c) — 未确认
- [0x109c80](functions/0x109c80.c) — 调用约定未知
- [0x109ca0](functions/0x109ca0.c) — 调用约定未知
- [0x109cb0](functions/0x109cb0.c) — 调用约定未知
- [0x109cc0](functions/0x109cc0.c) — 调用约定未知
- [0x109cd0](functions/0x109cd0.c) — 调用约定未知
- [0x109ce0](functions/0x109ce0.c) — 调用约定未知
- [0x109cf0](functions/0x109cf0.c) — 调用约定未知
- [0x109d00](functions/0x109d00.c) — 调用约定未知
- [0x109d10](functions/0x109d10.c) — 调用约定未知
- [0x109d20](functions/0x109d20.c) — 调用约定未知
- [0x109d30](functions/0x109d30.c) — 调用约定未知/子程序不返回
- [0x109d50](functions/0x109d50.c) — 调用约定未知
- [0x109d60](functions/0x109d60.c) — 调用约定未知
- [0x109d70](functions/0x109d70.c) — 调用约定未知
