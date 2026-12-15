<!-- index_readmes.py -->

# tinymix · AArch64 · f69e06cd2352

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 108 · 未确认 132 · 截断正文 33 · 无正文 1 · 外部符号 66 · 控制流预警 73

- 分类：用户态程序
- 目录：\`f69e06cd23528101__tinymix/functions/\`，共 175 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/f69e06cd23528101__tinymix\`

## 建议阅读顺序

> 本目录共 175 个函数，建议先读下列入口。

- [0x400c30](functions/0x400c30.c) \`_init\` — 调用 call_weak_fn 并返回其结果。
- [0x400e80](functions/0x400e80.c) \`_start\` — 调用 __libc_start_main 启动 C 运行时并传入主函数入口。
- [0x403550](functions/0x403550.c) \`param_init\` — 调用 memset 按字节填充内存。
- [0x400ec8](functions/0x400ec8.c) \`call_weak_fn\` — 将调用转交给 __gmon_start__，不传入参数。
- [0x400ee0](functions/0x400ee0.c) \`deregister_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400f20](functions/0x400f20.c) \`register_tm_clones\` — 直接返回，伪代码中未见其他操作。
- [0x400f90](functions/0x400f90.c) \`frame_dummy\` — 将调用转交给 register_tm_clones，不传入参数。
- [0x401830](functions/0x401830.c) \`is_int\` — 判断是否为 int。

## 调用线索

- [0x400c30](functions/0x400c30.c) → \`call_weak_fn\`
- [0x400e80](functions/0x400e80.c) → \`main\`、\`__libc_csu_init\`、\`__libc_csu_fini\`
- [0x400f60](functions/0x400f60.c) → \`deregister_tm_clones\`
- [0x400f90](functions/0x400f90.c) → \`register_tm_clones\`
- [0x400fd0](functions/0x400fd0.c) → \`mixer_open\`、\`mixer_get_name\`、\`tinymix_list_controls\`、\`tinymix_detail_control\`、\`tinymix_set_value\`、\`mixer_close\`
- [0x401168](functions/0x401168.c) → \`mixer_get_num_ctls\`、\`mixer_get_ctl\`、\`mixer_ctl_get_name\`、\`mixer_ctl_get_type_string\`、\`mixer_ctl_get_num_values\`、\`tinymix_detail_control\`
- [0x401234](functions/0x401234.c) → \`mixer_ctl_get_num_enums\`、\`mixer_ctl_get_enum_string\`、\`mixer_ctl_get_value\`
- [0x401314](functions/0x401314.c) → \`mixer_get_ctl_by_name\`、\`mixer_get_ctl\`、\`mixer_ctl_get_type\`、\`mixer_ctl_get_num_values\`、\`mixer_ctl_get_array\`、\`mixer_ctl_get_name\`
- [0x4015f0](functions/0x4015f0.c) → \`mixer_ctl_set_array\`
- [0x4018bc](functions/0x4018bc.c) → \`mixer_get_ctl_by_name\`、\`mixer_get_ctl\`、\`mixer_ctl_get_type\`、\`mixer_ctl_get_num_values\`、\`tinymix_set_byte_ctl\`、\`is_int\`
- [0x401cf4](functions/0x401cf4.c) → \`mixer_close\`
- [0x4021c8](functions/0x4021c8.c) → \`mixer_ctl_get_elem_info\`
- [0x402248](functions/0x402248.c) → \`mixer_get_ctl\`
- [0x4025b0](functions/0x4025b0.c) → \`mixer_ctl_get_value\`、\`int_to_percent\`
- [0x402618](functions/0x402618.c) → \`percent_to_int\`、\`mixer_ctl_set_value\`
- [0x4027f4](functions/0x4027f4.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x402c30](functions/0x402c30.c) → \`mixer_ctl_is_access_tlv_rw\`
- [0x4032c4](functions/0x4032c4.c) → \`param_is_mask\`、\`param_to_mask\`
- [0x403360](functions/0x403360.c) → \`param_is_interval\`、\`param_to_interval\`
- [0x4033ac](functions/0x4033ac.c) → \`param_is_interval\`、\`param_to_interval\`

## 待复核

- 未确认功能：132 个；正文截断：33 个；控制流预警：73 个。
- [0x400c50](functions/0x400c50.c) — 未确认
- [0x400c70](functions/0x400c70.c) — 调用约定未知
- [0x400c80](functions/0x400c80.c) — 调用约定未知
- [0x400c90](functions/0x400c90.c) — 调用约定未知/子程序不返回
- [0x400ca0](functions/0x400ca0.c) — 调用约定未知
- [0x400cb0](functions/0x400cb0.c) — 调用约定未知
- [0x400cc0](functions/0x400cc0.c) — 调用约定未知
- [0x400cd0](functions/0x400cd0.c) — 调用约定未知
- [0x400cf0](functions/0x400cf0.c) — 调用约定未知
- [0x400d00](functions/0x400d00.c) — 调用约定未知
- [0x400d10](functions/0x400d10.c) — 调用约定未知
- [0x400d20](functions/0x400d20.c) — 调用约定未知
- [0x400d30](functions/0x400d30.c) — 调用约定未知
- [0x400d50](functions/0x400d50.c) — 调用约定未知/子程序不返回
- [0x400d60](functions/0x400d60.c) — 调用约定未知
