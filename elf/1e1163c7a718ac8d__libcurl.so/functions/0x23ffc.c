// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_00023ffc
// 地址：0x23ffc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023ffc(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;

  sVar1 = strlen(param_2);
  sVar2 = strlen(param_3);
  FUN_00023da4(param_1,param_2,sVar1,param_3,sVar2);
  return;
}
