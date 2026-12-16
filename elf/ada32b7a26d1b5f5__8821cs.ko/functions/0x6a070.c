// 功能：实现 rtw_inetaddr_notifier_call：处理相关业务逻辑；调用 FUN_00069a6a、_rtw_memcpy、printk、_rtw_memset，使用字符串 "%s%sRTW: %s[%s]: up IP: %pI4 "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_inetaddr_notifier_call
// 地址：0x6a070
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_inetaddr_notifier_call(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_3 == 0) {
    return 0;
  }
  if ((((*(int **)(param_3 + 0xc) != (int *)0x0) && (iVar2 = **(int **)(param_3 + 0xc), iVar2 != 0))
      && (iVar1 = FUN_00069a6a(iVar2), iVar1 != 0)) && (iVar2 = *(int *)(iVar2 + 0x480), iVar2 != 0)
     ) {
    if (param_2 == 1) {
      _rtw_memcpy(iVar2 + 0xb23,param_3 + 0x1c,4);
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s[%s]: up IP: %pI4\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_call",
               param_3 + 0x30,iVar2 + 0xb23);
      }
    }
    else if (param_2 == 2) {
      _rtw_memset(iVar2 + 0xb23,0,4);
      if (4 < rtw_drv_log_level) {
        printk("%s%sRTW: %s[%s]: down IP: %pI4\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_call",
               param_3 + 0x30,iVar2 + 0xb23);
      }
    }
    else if (4 < rtw_drv_log_level) {
      printk("%s%sRTW: %s: default action\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_call");
    }
  }
  return 0;
}
