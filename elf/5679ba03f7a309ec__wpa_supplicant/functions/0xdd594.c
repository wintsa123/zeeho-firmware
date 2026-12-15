// 功能：将调用转交给 FUN_000dd4ac。
// 名称：FUN_000dd594
// 地址：0xdd594
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dd594(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000dd4ac(param_1,*(undefined4 *)(param_1 + 0x58),0xd0,param_2,param_3,0,param_3);
  return;
}
