// 功能：将调用转交给 FUN_000338a0。
// 名称：FUN_0005bb90
// 地址：0x5bb90
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005bb90(int param_1,undefined4 param_2)

{
  FUN_000338a0(*(undefined4 *)(param_1 + 4),3,"DPP-FAIL %s",param_2);
  return;
}
