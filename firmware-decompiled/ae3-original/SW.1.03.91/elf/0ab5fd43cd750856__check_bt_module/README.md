<!-- index_readmes.py -->

# check_bt_module · AArch64 · 0ab5fd43cd75

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 36 · 未确认 89 · 截断正文 63 · 无正文 1 · 外部符号 123 · 控制流预警 142

- 分类：用户态程序
- 目录：\`0ab5fd43cd750856__check_bt_module/functions/\`，共 160 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/0ab5fd43cd750856__check_bt_module\`

## 建议阅读顺序

> 本目录共 160 个函数，建议先读下列入口。

- [0x101d80](functions/0x101d80.c) \`_init\` — 调用 FUN_001024b8 并返回其结果。
- [0x10247c](functions/0x10247c.c) \`entry\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x1025b4](functions/0x1025b4.c) \`get_log_level\` — 直接返回，伪代码中未见其他操作。
- [0x108640](functions/0x108640.c) \`__libc_csu_fini\` — 直接返回，伪代码中未见其他操作。
- [0x1024b8](functions/0x1024b8.c) \`FUN_001024b8\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x1024cc](functions/0x1024cc.c) \`FUN_001024cc\` — 直接返回，伪代码中未见其他操作。
- [0x102500](functions/0x102500.c) \`FUN_00102500\` — 直接返回，伪代码中未见其他操作。
- [0x1025f0](functions/0x1025f0.c) \`FUN_001025f0\` — 直接返回，伪代码中未见其他操作。

## 调用线索

- [0x102180](functions/0x102180.c) → \`get_log_level\`
- [0x10247c](functions/0x10247c.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x10262c](functions/0x10262c.c) → \`get_log_level\`
- [0x1028a4](functions/0x1028a4.c) → \`get_log_level\`
- [0x102984](functions/0x102984.c) → \`get_log_level\`
- [0x102bf0](functions/0x102bf0.c) → \`get_log_level\`
- [0x103300](functions/0x103300.c) → \`get_log_level\`
- [0x1058dc](functions/0x1058dc.c) → \`get_log_level\`
- [0x1066f4](functions/0x1066f4.c) → \`get_log_level\`
- [0x106a04](functions/0x106a04.c) → \`get_log_level\`
- [0x106b2c](functions/0x106b2c.c) → \`get_log_level\`
- [0x107a0c](functions/0x107a0c.c) → \`get_log_level\`
- [0x107afc](functions/0x107afc.c) → \`get_log_level\`
- [0x107c98](functions/0x107c98.c) → \`get_log_level\`
- [0x107e30](functions/0x107e30.c) → \`get_log_level\`
- [0x108268](functions/0x108268.c) → \`get_log_level\`
- [0x108404](functions/0x108404.c) → \`get_log_level\`
- [0x1085c8](functions/0x1085c8.c) → \`_init\`

## 待复核

- 未确认功能：89 个；正文截断：63 个；控制流预警：142 个。
- [0x101da0](functions/0x101da0.c) — 未确认
- [0x101dd0](functions/0x101dd0.c) — 调用约定未知
- [0x101de0](functions/0x101de0.c) — 调用约定未知
- [0x101df0](functions/0x101df0.c) — 调用约定未知
- [0x101e00](functions/0x101e00.c) — 调用约定未知
- [0x101e10](functions/0x101e10.c) — 调用约定未知
- [0x101e30](functions/0x101e30.c) — 调用约定未知
- [0x101e40](functions/0x101e40.c) — 调用约定未知
- [0x101e50](functions/0x101e50.c) — 子程序不返回
- [0x101e60](functions/0x101e60.c) — 调用约定未知
- [0x101e70](functions/0x101e70.c) — 调用约定未知
- [0x101e80](functions/0x101e80.c) — 调用约定未知
- [0x101e90](functions/0x101e90.c) — 调用约定未知
- [0x101ea0](functions/0x101ea0.c) — 调用约定未知
- [0x101eb0](functions/0x101eb0.c) — 调用约定未知
