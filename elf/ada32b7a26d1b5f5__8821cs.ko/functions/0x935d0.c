// 功能：将调用转交给 FUN_00091edc。
// 名称：rtw_hal_macid_wakeup_all_used
// 地址：0x935d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_macid_wakeup_all_used
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00091edc(param_1,*(int *)(param_1 + 0x14) + 0x144,0,param_4,param_4);
  return;
}
