// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_0012b0b4
// 地址：0x12b0b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * FUN_0012b0b4(int *param_1,char *param_2)

{
  size_t sVar1;

  *param_1 = (int)(param_1 + 2);
  sVar1 = strlen(param_2);
  FUN_0012b050(param_1,param_2,param_2 + sVar1);
  return param_1;
}
