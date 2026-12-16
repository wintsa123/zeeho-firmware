// 功能：实现 dump_mi_status：输出日志或调试信息；调用 printk、seq_printf，使用字符串 "%s%sRTW: == dvobj-iface_state == "，根据条件分支处理，读写参数对象字段。
// 名称：dump_mi_status
// 地址：0x3c758
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_mi_status(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (((((((rtw_drv_log_level != 0) &&
            (printk("%s%sRTW: == dvobj-iface_state ==\n",&_LC0,&_LC0,rtw_drv_log_level,param_4),
            rtw_drv_log_level != 0)) &&
           (printk("%s%sRTW: sta_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x109)),
           rtw_drv_log_level != 0)) &&
          ((printk("%s%sRTW: linking_sta_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x10b)),
           rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: linked_sta_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x10a)),
           rtw_drv_log_level != 0)))) &&
         ((printk("%s%sRTW: ap_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x10c)),
          rtw_drv_log_level != 0 &&
          ((printk("%s%sRTW: starting_ap_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x10d)),
           rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: linked_ap_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x10e)),
           rtw_drv_log_level != 0)))))) &&
        (printk("%s%sRTW: adhoc_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x10f)),
        rtw_drv_log_level != 0)) &&
       (((((printk("%s%sRTW: linked_adhoc_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x110)),
           rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: p2p_device_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x116)),
           rtw_drv_log_level != 0)) &&
          (printk("%s%sRTW: p2p_gc_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x117)),
          rtw_drv_log_level != 0)) &&
         (((printk("%s%sRTW: p2p_go_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x118)),
           rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: scan_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x111)),
           rtw_drv_log_level != 0)) &&
          ((printk("%s%sRTW: under_wps_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x113)),
           rtw_drv_log_level != 0 &&
           ((printk("%s%sRTW: roch_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x114)),
            rtw_drv_log_level != 0 &&
            (printk("%s%sRTW: mgmt_tx_num:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0x115)),
            rtw_drv_log_level != 0)))))))) &&
        ((printk("%s%sRTW: union_ch:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0xfc)),
         rtw_drv_log_level != 0 &&
         (printk("%s%sRTW: union_bw:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0xfd)),
         rtw_drv_log_level != 0)))))) {
      printk("%s%sRTW: union_offset:%d\n",&_LC0,&_LC0,*(undefined1 *)(param_2 + 0xfe));
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: ================\n\n",&_LC0,&_LC0);
      }
    }
  }
  else {
    seq_printf(param_1,"== dvobj-iface_state ==\n");
    seq_printf(param_1,"sta_num:%d\n",*(undefined1 *)(param_2 + 0x109));
    seq_printf(param_1,"linking_sta_num:%d\n",*(undefined1 *)(param_2 + 0x10b));
    seq_printf(param_1,"linked_sta_num:%d\n",*(undefined1 *)(param_2 + 0x10a));
    seq_printf(param_1,"ap_num:%d\n",*(undefined1 *)(param_2 + 0x10c));
    seq_printf(param_1,"starting_ap_num:%d\n",*(undefined1 *)(param_2 + 0x10d));
    seq_printf(param_1,"linked_ap_num:%d\n",*(undefined1 *)(param_2 + 0x10e));
    seq_printf(param_1,"adhoc_num:%d\n",*(undefined1 *)(param_2 + 0x10f));
    seq_printf(param_1,"linked_adhoc_num:%d\n",*(undefined1 *)(param_2 + 0x110));
    seq_printf(param_1,"p2p_device_num:%d\n",*(undefined1 *)(param_2 + 0x116));
    seq_printf(param_1,"p2p_gc_num:%d\n",*(undefined1 *)(param_2 + 0x117));
    seq_printf(param_1,"p2p_go_num:%d\n",*(undefined1 *)(param_2 + 0x118));
    seq_printf(param_1,"scan_num:%d\n",*(undefined1 *)(param_2 + 0x111));
    seq_printf(param_1,"under_wps_num:%d\n",*(undefined1 *)(param_2 + 0x113));
    seq_printf(param_1,"roch_num:%d\n",*(undefined1 *)(param_2 + 0x114));
    seq_printf(param_1,"mgmt_tx_num:%d\n",*(undefined1 *)(param_2 + 0x115));
    seq_printf(param_1,"union_ch:%d\n",*(undefined1 *)(param_2 + 0xfc));
    seq_printf(param_1,"union_bw:%d\n",*(undefined1 *)(param_2 + 0xfd));
    seq_printf(param_1,"union_offset:%d\n",*(undefined1 *)(param_2 + 0xfe));
    seq_printf(param_1,"================\n\n");
  }
  return;
}
