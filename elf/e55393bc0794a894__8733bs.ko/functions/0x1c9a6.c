// 功能：实现 proc_get_ps_dbg_info：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: dbg_sdio_alloc_irq_cnt=%d "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_ps_dbg_info
// 地址：0x1c9a6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
proc_get_ps_dbg_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x14);
  if (param_1 == 0) {
    if (((((((rtw_drv_log_level != 0) &&
            (printk("%s%sRTW: dbg_sdio_alloc_irq_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x1c)
                    ,param_4), rtw_drv_log_level != 0)) &&
           (printk("%s%sRTW: dbg_sdio_free_irq_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x18)),
           rtw_drv_log_level != 0)) &&
          ((printk("%s%sRTW: dbg_sdio_alloc_irq_error_cnt=%d\n",&_LC1,&_LC1,
                   *(undefined4 *)(iVar1 + 0x14)), rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: dbg_sdio_free_irq_error_cnt=%d\n",&_LC1,&_LC1,
                   *(undefined4 *)(iVar1 + 0x10)), rtw_drv_log_level != 0)))) &&
         (printk("%s%sRTW: dbg_sdio_init_error_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x24)),
         rtw_drv_log_level != 0)) &&
        (((((printk("%s%sRTW: dbg_sdio_deinit_error_cnt=%d\n",&_LC1,&_LC1,
                    *(undefined4 *)(iVar1 + 0x20)), rtw_drv_log_level != 0 &&
            (printk("%s%sRTW: dbg_suspend_error_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x28))
            , rtw_drv_log_level != 0)) &&
           ((printk("%s%sRTW: dbg_suspend_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x2c)),
            rtw_drv_log_level != 0 &&
            (((printk("%s%sRTW: dbg_resume_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x30)),
              rtw_drv_log_level != 0 &&
              (printk("%s%sRTW: dbg_resume_error_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x34)
                     ), rtw_drv_log_level != 0)) &&
             (printk("%s%sRTW: dbg_deinit_fail_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x38)),
             rtw_drv_log_level != 0)))))) &&
          ((printk("%s%sRTW: dbg_carddisable_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x3c)),
           rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: dbg_ps_insuspend_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x44)),
           rtw_drv_log_level != 0)))) &&
         (printk("%s%sRTW: dbg_dev_unload_inIPS_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x48))
         , rtw_drv_log_level != 0)))) &&
       ((((printk("%s%sRTW: dbg_scan_pwr_state_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x50)),
          rtw_drv_log_level != 0 &&
          (printk("%s%sRTW: dbg_downloadfw_pwr_state_cnt=%d\n",&_LC1,&_LC1,
                  *(undefined4 *)(iVar1 + 0x54)), rtw_drv_log_level != 0)) &&
         ((printk("%s%sRTW: dbg_carddisable_error_cnt=%d\n",&_LC1,&_LC1,
                  *(undefined4 *)(iVar1 + 0x40)), rtw_drv_log_level != 0 &&
          (((printk("%s%sRTW: dbg_fw_read_ps_state_fail_cnt=%d\n",&_LC1,&_LC1,
                    *(undefined4 *)(iVar1 + 0x58)), rtw_drv_log_level != 0 &&
            (printk("%s%sRTW: dbg_leave_ips_fail_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x5c)
                   ), rtw_drv_log_level != 0)) &&
           (printk("%s%sRTW: dbg_leave_lps_fail_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x60))
           , rtw_drv_log_level != 0)))))) &&
        (((printk("%s%sRTW: dbg_h2c_leave32k_fail_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 100)
                 ), rtw_drv_log_level != 0 &&
          (printk("%s%sRTW: dbg_diswow_dload_fw_fail_cnt=%d\n",&_LC1,&_LC1,
                  *(undefined4 *)(iVar1 + 0x68)), rtw_drv_log_level != 0)) &&
         ((printk("%s%sRTW: dbg_enwow_dload_fw_fail_cnt=%d\n",&_LC1,&_LC1,
                  *(undefined4 *)(iVar1 + 0x6c)), rtw_drv_log_level != 0 &&
          (((printk("%s%sRTW: dbg_ips_drvopen_fail_cnt=%d\n",&_LC1,&_LC1,
                    *(undefined4 *)(iVar1 + 0x70)), rtw_drv_log_level != 0 &&
            (printk("%s%sRTW: dbg_poll_fail_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x74)),
            rtw_drv_log_level != 0)) &&
           ((printk("%s%sRTW: dbg_rpwm_toogle_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x78)),
            rtw_drv_log_level != 0 &&
            ((printk("%s%sRTW: dbg_rpwm_timeout_fail_cnt=%d\n",&_LC1,&_LC1,
                     *(undefined4 *)(iVar1 + 0x7c)), rtw_drv_log_level != 0 &&
             (printk("%s%sRTW: dbg_sreset_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x80)),
             rtw_drv_log_level != 0)))))))))))))) {
      printk("%s%sRTW: dbg_fw_mem_dl_error_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar1 + 0x84));
    }
  }
  else {
    seq_printf(param_1,"dbg_sdio_alloc_irq_cnt=%d\n",*(undefined4 *)(iVar1 + 0x1c));
    seq_printf(param_1,"dbg_sdio_free_irq_cnt=%d\n",*(undefined4 *)(iVar1 + 0x18));
    seq_printf(param_1,"dbg_sdio_alloc_irq_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x14));
    seq_printf(param_1,"dbg_sdio_free_irq_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x10));
    seq_printf(param_1,"dbg_sdio_init_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x24));
    seq_printf(param_1,"dbg_sdio_deinit_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x20));
    seq_printf(param_1,"dbg_suspend_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x28));
    seq_printf(param_1,"dbg_suspend_cnt=%d\n",*(undefined4 *)(iVar1 + 0x2c));
    seq_printf(param_1,"dbg_resume_cnt=%d\n",*(undefined4 *)(iVar1 + 0x30));
    seq_printf(param_1,"dbg_resume_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x34));
    seq_printf(param_1,"dbg_deinit_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x38));
    seq_printf(param_1,"dbg_carddisable_cnt=%d\n",*(undefined4 *)(iVar1 + 0x3c));
    seq_printf(param_1,"dbg_ps_insuspend_cnt=%d\n",*(undefined4 *)(iVar1 + 0x44));
    seq_printf(param_1,"dbg_dev_unload_inIPS_cnt=%d\n",*(undefined4 *)(iVar1 + 0x48));
    seq_printf(param_1,"dbg_scan_pwr_state_cnt=%d\n",*(undefined4 *)(iVar1 + 0x50));
    seq_printf(param_1,"dbg_downloadfw_pwr_state_cnt=%d\n",*(undefined4 *)(iVar1 + 0x54));
    seq_printf(param_1,"dbg_carddisable_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x40));
    seq_printf(param_1,"dbg_fw_read_ps_state_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x58));
    seq_printf(param_1,"dbg_leave_ips_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x5c));
    seq_printf(param_1,"dbg_leave_lps_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x60));
    seq_printf(param_1,"dbg_h2c_leave32k_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 100));
    seq_printf(param_1,"dbg_diswow_dload_fw_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x68));
    seq_printf(param_1,"dbg_enwow_dload_fw_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x6c));
    seq_printf(param_1,"dbg_ips_drvopen_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x70));
    seq_printf(param_1,"dbg_poll_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x74));
    seq_printf(param_1,"dbg_rpwm_toogle_cnt=%d\n",*(undefined4 *)(iVar1 + 0x78));
    seq_printf(param_1,"dbg_rpwm_timeout_fail_cnt=%d\n",*(undefined4 *)(iVar1 + 0x7c));
    seq_printf(param_1,"dbg_sreset_cnt=%d\n",*(undefined4 *)(iVar1 + 0x80));
    seq_printf(param_1,"dbg_fw_mem_dl_error_cnt=%d\n",*(undefined4 *)(iVar1 + 0x84));
  }
  return 0;
}
