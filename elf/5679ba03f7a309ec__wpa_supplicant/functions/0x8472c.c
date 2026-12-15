// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_0008472c
// 地址：0x8472c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008472c(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_00084550(param_1,7,param_2,sVar1);
  return;
}
