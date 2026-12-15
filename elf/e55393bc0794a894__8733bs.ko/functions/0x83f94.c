// 功能：实现 proc_get_wpas_info：查询、读取或获取所需数据；调用 fi、android、printk、seq_printf，使用字符串 "w1.fi (0)"，根据条件分支处理，读写参数对象字段。
// 名称：proc_get_wpas_info
// 地址：0x83f94
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_wpas_info(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      pcVar1 = "w1.fi (0)";
      if (*(char *)(*(int *)(iVar2 + 0x14) + 0xd99) != '\0') {
        pcVar1 = "android (1)";
      }
      printk("%s%sRTW: WPAS_INFO: %s\n",&_LC1,&_LC1,pcVar1,param_4);
    }
  }
  else {
    pcVar1 = "w1.fi (0)";
    if (*(char *)(*(int *)(iVar2 + 0x14) + 0xd99) != '\0') {
      pcVar1 = "android (1)";
    }
    seq_printf(param_1,"WPAS_INFO: %s\n",pcVar1);
  }
  return 0;
}
