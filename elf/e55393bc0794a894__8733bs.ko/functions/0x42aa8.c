// 功能：实现 rtw_ps_processor：处理相关业务逻辑；调用 _rtw_down_sema、_rtw_up_sema、printk、rtw_pwr_unassociated_idle、fw_state，使用字符串 "%s%sRTW: %s, pwrpriv->bInSuspend == _TRUE ign…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ps_processor
// 地址：0x42aa8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ps_processor(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  _rtw_down_sema(iVar2 + 0xb74);
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xc18);
  _rtw_up_sema(*(int *)(param_1 + 0x14) + 0xb74);
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xc2d) == '\x01') {
      *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
      if (rtw_drv_log_level < 4) {
        return;
      }
      printk("%s%sRTW: %s, pwrpriv->bInSuspend == _TRUE ignore this process\n",&_LC0,&_LC0,
             "rtw_ps_processor");
      return;
    }
    *(undefined1 *)(iVar2 + 0xc1c) = 1;
    if ((((*(char *)(iVar2 + 0xc0a) != '\0') &&
         (iVar1 = rtw_pwr_unassociated_idle(param_1), iVar1 != 0)) && (*(int *)(iVar2 + 0xc64) == 0)
        ) && ((*(byte *)(iVar2 + 0xc60) & 3) == 0)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: ==>%s .fw_state(%x)\n",&_LC0,&_LC0,"rtw_ps_processor",
               *(undefined4 *)(param_1 + 0x18));
      }
      *(undefined4 *)(iVar2 + 0xc68) = 2;
      ips_enter(param_1);
    }
  }
  else if ((-1 < *(int *)(param_1 + 0x18)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s(%s): ps_deny=0x%08X, skip power save!\n",&_LC0,&_LC0,"rtw_ps_processor",
           *(undefined4 *)(param_1 + 0x463c),iVar1);
  }
  *(undefined1 *)(iVar2 + 0xc1c) = 0;
  return;
}
