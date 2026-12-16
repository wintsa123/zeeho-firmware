// 功能：实现 cpwm_int_hdl：处理相关业务逻辑；调用 ATOMIC_READ、_rtw_down_sema、printk、_rtw_up_sema，使用字符串 "%s%sRTW: %s: Redundant CPWM Int. RPWM=0x%02X …"，根据条件分支处理，读写参数对象字段。
// 名称：cpwm_int_hdl
// 地址：0x43890
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cpwm_int_hdl(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if ((iVar1 != 1) && (iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar1 != 1)) {
    iVar1 = *(int *)(param_1 + 0x14);
    iVar2 = iVar1 + 0xb74;
    _rtw_down_sema(iVar2);
    if (*(byte *)(iVar1 + 0xb8c) < 2) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: Redundant CPWM Int. RPWM=0x%02X CPWM=0x%02x\n",&_LC0,&_LC0,
               "cpwm_int_hdl",*(undefined1 *)(iVar1 + 0xb8c),*(undefined1 *)(iVar1 + 0xb8d));
      }
      _rtw_up_sema(iVar2);
    }
    else {
      *(byte *)(iVar1 + 0xb8d) = *(byte *)(param_2 + 1) & 0xf;
      *(byte *)(iVar1 + 0xb8f) = *(byte *)(param_2 + 1) & 0x80;
      if (1 < *(byte *)(iVar1 + 0xb8d)) {
        if ((*(uint *)(iVar1 + 0xb98) & 4) != 0) {
          _rtw_up_sema(param_1 + 0xf70);
        }
        if ((*(uint *)(iVar1 + 0xb98) & 1) != 0) {
          _rtw_up_sema(param_1 + 0x1038);
        }
      }
      _rtw_up_sema(iVar2);
    }
  }
  return;
}
