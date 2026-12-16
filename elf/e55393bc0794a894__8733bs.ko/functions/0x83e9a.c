// 功能：实现 proc_get_amsdu_mode：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: amsdu mode: NON-SPP "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_amsdu_mode
// 地址：0x83e9a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_amsdu_mode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (iVar2 != -0x2a58) {
    cVar1 = *(char *)(iVar2 + 0x2f65);
    if (cVar1 == '\0') {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: amsdu mode: NON-SPP\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
        }
      }
      else {
        seq_printf(param_1,"amsdu mode: NON-SPP\n");
      }
    }
    else if (cVar1 == '\x01') {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: amsdu mode: SPP\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
        }
      }
      else {
        seq_printf(param_1,"amsdu mode: SPP\n");
      }
    }
    else if (cVar1 == '\x02') {
      if (param_1 == 0) {
        if (rtw_drv_log_level != 0) {
          printk("%s%sRTW: amsdu mode: ALL DROP\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
        }
      }
      else {
        seq_printf(param_1,"amsdu mode: ALL DROP\n");
      }
    }
    else if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: unexpected amsdu mode\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      }
    }
    else {
      seq_printf(param_1,"unexpected amsdu mode\n");
    }
  }
  return 0;
}
