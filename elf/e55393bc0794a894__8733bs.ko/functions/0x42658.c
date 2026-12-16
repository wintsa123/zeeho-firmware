// 功能：实现 rtw_fw_ps_state：处理相关业务逻辑；调用 _rtw_down_sema、ATOMIC_READ、printk、rtw_hal_set_hwreg、rtw_hal_get_hwreg，使用字符串 "True"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_fw_ps_state
// 地址：0x42658
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_fw_ps_state(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  ushort local_1e;
  undefined4 local_1c [2];

  iVar5 = *(int *)(param_1 + 0x14);
  local_1c[0] = 0;
  local_1e = 0;
  if (*(char *)(param_1 + 0x2f44) == '\x01') {
    _rtw_down_sema(iVar5 + 0xb80);
    iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if ((iVar2 == 1) || (iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8), iVar2 == 1)) {
      if (rtw_drv_log_level < 4) {
        uVar4 = 0;
      }
      else {
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
        if (iVar2 == 1) {
          pcVar6 = "True";
        }
        else {
          pcVar6 = "False";
        }
        uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0x24);
        iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
        pcVar3 = "True";
        if (iVar2 != 1) {
          pcVar3 = "False";
        }
        printk("%s%sRTW: %s: bSurpriseRemoved=%s , hw_init_completed=%d, bDriverStopped=%s\n",&_LC0,
               &_LC0,"rtw_fw_ps_state",pcVar6,uVar1,pcVar3);
        uVar4 = 0;
      }
    }
    else {
      rtw_hal_set_hwreg(param_1,0x48,local_1c);
      rtw_hal_get_hwreg(param_1,0x49,&local_1e);
      if ((local_1e & 0x80) == 0) {
        uVar4 = 1;
      }
      else {
        *(int *)(iVar5 + 0x74) = *(int *)(iVar5 + 0x74) + 1;
        if (rtw_drv_log_level < 4) {
          uVar4 = 0;
        }
        else {
          printk("%s%sRTW: %s: fw_ps_state=%04x\n",&_LC0,&_LC0,"rtw_fw_ps_state",local_1e);
          uVar4 = 0;
        }
      }
    }
    _rtw_up_sema(iVar5 + 0xb80);
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}
