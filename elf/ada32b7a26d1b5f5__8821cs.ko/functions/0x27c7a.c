// 功能：将调用转交给 rtw_scan_abort_timeout。
// 名称：rtw_scan_abort
// 地址：0x27c7a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_abort(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_scan_abort_timeout(param_1,200,param_3,param_4,param_4);
  return;
}
