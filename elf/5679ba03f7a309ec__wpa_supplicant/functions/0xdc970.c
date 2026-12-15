// 功能：将调用转交给 genlmsg_put。
// 名称：FUN_000dc970
// 地址：0xdc970
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dc970(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  genlmsg_put(param_2,0,0,*(undefined4 *)(*param_1 + 0x28),0,param_3,param_4,0);
  return;
}
