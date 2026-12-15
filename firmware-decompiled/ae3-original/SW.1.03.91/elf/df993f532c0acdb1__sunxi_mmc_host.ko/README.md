<!-- index_readmes.py -->

# sunxi_mmc_host.ko · AArch64 · df993f532c0a

[上级分类](../README.md) · [全部函数与疑点](functions/README.md)

正文 111 · 未确认 196 · 截断正文 94 · 无正文 0 · 外部符号 94 · 控制流预警 123

- 分类：内核模块
- 目录：\`df993f532c0acdb1__sunxi_mmc_host.ko/functions/\`，共 205 个伪代码文件
- 组件目录：\`firmware-decompiled/ae3-original/SW.1.03.91/elf/df993f532c0acdb1__sunxi_mmc_host.ko\`

## 建议阅读顺序

> 本目录共 205 个函数，建议先读下列入口。

- [0x100000](functions/0x100000.c) \`sunxi_mmc_set_a12a\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x10b570](functions/0x10b570.c) \`init_module\` — 初始化 module。
- [0x10b5a0](functions/0x10b5a0.c) \`cleanup_module\` — 将调用转交给 platform_driver_unregister。
- [0x1009e0](functions/0x1009e0.c) \`FUN_001009e0\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x105440](functions/0x105440.c) \`FUN_00105440\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x105490](functions/0x105490.c) \`FUN_00105490\` — 调用 snprintf 向有长度限制的缓冲区写入格式化文本。
- [0x1080e8](functions/0x1080e8.c) \`FUN_001080e8\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。
- [0x108124](functions/0x108124.c) \`FUN_00108124\` — 调用 DataSynchronizationBarrier 执行数据同步屏障。

## 调用线索

- [0x100d80](functions/0x100d80.c) → \`sunxi_mmc_uperf_stat\`
- [0x101678](functions/0x101678.c) → \`mmc_remove_sys_fs\`
- [0x1017a8](functions/0x1017a8.c) → \`sunxi_mmc_init_priv_v4p1x\`、\`sunxi_mmc_init_priv_v4p00x\`、\`sunxi_mmc_init_priv_v4p10x\`、\`sunxi_mmc_init_priv_v4p5x\`、\`sunxi_mmc_init_priv_v5p3x\`、\`sunxi_mmc_init_priv_v4p6x\`
- [0x104190](functions/0x104190.c) → \`sunxi_check_r1_ready_may_sleep\`、\`sunxi_mmc_uperf_stat\`、\`sunxi_mmc_check_r1_ready\`
- [0x1049e8](functions/0x1049e8.c) → \`sunxi_mmc_update_clk\`
- [0x105c80](functions/0x105c80.c) → \`sunxi_mmc_res_start_addr\`
- [0x106060](functions/0x106060.c) → \`sunxi_mmc_res_start_addr\`
- [0x106290](functions/0x106290.c) → \`sunxi_mmc_res_start_addr\`
- [0x106d80](functions/0x106d80.c) → \`sunxi_mmc_reg_ex_res_inter\`、\`sunxi_mmc_set_a12a\`
- [0x1079d0](functions/0x1079d0.c) → \`sunxi_mmc_reg_ex_res_inter\`、\`sunxi_mmc_set_a12a\`
- [0x108300](functions/0x108300.c) → \`sunxi_mmc_reg_ex_res_inter\`、\`sunxi_mmc_set_a12a\`
- [0x1093e8](functions/0x1093e8.c) → \`sunxi_mmc_save_spec_reg_v4p5x\`、\`sunxi_mmc_restore_spec_reg_v4p5x\`、\`sunxi_mmc_clk_set_rate_for_sdmmc_v4p5x\`、\`sunxi_mmc_thld_ctl_for_sdmmc_v4p5x\`、\`sunxi_mmc_reg_ex_res_inter\`、\`sunxi_mmc_set_a12a\`
- [0x109688](functions/0x109688.c) → \`sunxi_mmc_save_spec_reg_v4p5x\`、\`sunxi_mmc_restore_spec_reg_v4p5x\`、\`sunxi_mmc_clk_set_rate_for_sdmmc_v4p5x\`、\`sunxi_mmc_thld_ctl_for_sdmmc_v4p5x\`、\`sunxi_mmc_reg_ex_res_inter\`、\`sunxi_mmc_set_a12a\`
- [0x10aaf8](functions/0x10aaf8.c) → \`sunxi_mmc_reg_ex_res_inter\`、\`sunxi_mmc_set_a12a\`

## 待复核

- 未确认功能：196 个；正文截断：94 个；控制流预警：123 个。
- [0x100034](functions/0x100034.c) — 未确认
- [0x100038](functions/0x100038.c) — 未确认
- [0x1000c0](functions/0x1000c0.c) — 未确认、移除不可达块/全局起始猜测
- [0x100198](functions/0x100198.c) — 未确认
- [0x1001d0](functions/0x1001d0.c) — 未确认
- [0x100358](functions/0x100358.c) — 未确认
- [0x100488](functions/0x100488.c) — 未确认
- [0x1005b0](functions/0x1005b0.c) — 未确认
- [0x100750](functions/0x100750.c) — 未确认
- [0x100948](functions/0x100948.c) — 未确认
- [0x100a40](functions/0x100a40.c) — 未确认
- [0x100c90](functions/0x100c90.c) — 未确认
- [0x100cd4](functions/0x100cd4.c) — 未确认
- [0x100cd8](functions/0x100cd8.c) — 未确认
- [0x100d80](functions/0x100d80.c) — 未确认
