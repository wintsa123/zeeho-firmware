// 功能：实现 LPS_Leave_check：检查条件或比较数据并返回判断结果；调用 _rtw_get_current_time、rtw_yield_os、_rtw_down_sema、ATOMIC_READ、_rtw_up_sema，使用字符串 "%s%sRTW: ERROR Wait for cpwm event than 100 …"，根据条件分支处理，包含循环遍历。
// 名称：LPS_Leave_check
// 地址：0x43744
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void LPS_Leave_check(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  uVar1 = _rtw_get_current_time();
  rtw_yield_os();
  iVar3 = iVar4 + 0xb74;
  while( true ) {
    _rtw_down_sema(iVar3);
    iVar2 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
    if (((iVar2 == 1) || (*(char *)(*(int *)(param_1 + 0x44f0) + 0x24) != '\x01')) ||
       (*(char *)(iVar4 + 0xb91) == '\0')) break;
    _rtw_up_sema(iVar3);
    iVar2 = _rtw_get_passing_time_ms(uVar1);
    if (100 < iVar2) {
      if (rtw_drv_log_level < 2) {
        return;
      }
      printk("%s%sRTW: ERROR Wait for cpwm event  than 100 ms!!!\n",&_LC0,&_LC0);
      return;
    }
    rtw_msleep_os(1);
  }
  _rtw_up_sema(iVar3);
  return;
}
