// 功能：将调用转交给 FUN_00034118。
// 名称：FUN_0003b340
// 地址：0x3b340
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003b340(int param_1)

{
  FUN_00034118(*(int *)(param_1 + 4) + 4,0x10);
  return;
}
