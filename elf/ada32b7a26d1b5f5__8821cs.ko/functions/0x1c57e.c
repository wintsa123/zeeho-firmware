// 功能：实现 proc_get_bw_ctl：查询、读取或获取所需数据；调用 printk、seq_printf，使用字符串 "%s%sRTW: Auto "，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_bw_ctl
// 地址：0x1c57e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_bw_ctl(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x48) + 0x480) + 0x4864);
  if (uVar2 == 0xff) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: Auto\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      }
    }
    else {
      seq_printf(param_1,"Auto\n");
    }
  }
  else if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      if (uVar2 < 7) {
        pcVar1 = (&_ch_width_str)[uVar2];
      }
      else {
        pcVar1 = "CHANNEL_WIDTH_MAX";
      }
      printk("%s%sRTW: FIXED %s\n",&_LC1,&_LC1,pcVar1,param_4);
    }
  }
  else {
    if (uVar2 < 7) {
      pcVar1 = (&_ch_width_str)[uVar2];
    }
    else {
      pcVar1 = "CHANNEL_WIDTH_MAX";
    }
    seq_printf(param_1,"FIXED %s\n",pcVar1);
  }
  return 0;
}
