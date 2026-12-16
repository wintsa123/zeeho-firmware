// 功能：实现 rtw_mp_start：初始化、分配或创建对象并建立所需关联；调用 rtw_pm_set_ips、LeaveAllPowerSaveMode、rtw_mi_check_fwstate、rtw_mi_buddy_set_scan_deny、rtw_mi_scan_abort，使用字符串 "ok"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_mp_start
// 地址：0x8c330
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_mp_start(int param_1,undefined4 param_2,int param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  char *param2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x480);
  rtw_pm_set_ips(iVar3,0);
  LeaveAllPowerSaveMode(iVar3);
  *(undefined1 *)(iVar3 + 0x360e) = 1;
  iVar1 = rtw_mi_check_fwstate(iVar3,0x800);
  if (iVar1 != 0) {
    rtw_mi_buddy_set_scan_deny(iVar3,5000);
    rtw_mi_scan_abort(iVar3,1);
  }
  rtw_hal_set_hwreg(iVar3,0x35,0);
  iVar3 = rtw_mp_cmd(iVar3,5,2);
  iVar1 = 0;
  if (iVar3 != 1) {
    iVar1 = -1;
  }
  _rtw_memset(param_4,0,*(undefined2 *)(param_3 + 4));
  param2 = "ok";
  if (iVar1 != 0) {
    param2 = "fail";
  }
  sprintf(param_4,"mp_start %s\n",param2);
  sVar2 = strlen(param_4);
  *(short *)(param_3 + 4) = (short)sVar2;
  return iVar1;
}
