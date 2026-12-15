// 功能：将调用转交给 ATOMIC_SET。
// 名称：rtw_clear_scan_deny
// 地址：0x28616
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_clear_scan_deny(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ATOMIC_SET(param_1 + 0x55c,0,param_3,param_4,param_4);
  return;
}
