// 功能：将调用转交给 FUN_00026714。
// 名称：rtw_scan_wait_completed
// 地址：0x27e00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_scan_wait_completed(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00026714(param_1,0,*(undefined4 *)(param_1 + 0x714),param_4,param_4);
  return;
}
