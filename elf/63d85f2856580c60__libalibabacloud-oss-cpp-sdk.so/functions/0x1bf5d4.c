// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_001bf5d4
// 地址：0x1bf5d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001bf5d4(undefined4 param_1,char *param_2,undefined4 param_3)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_001bf550(param_1,param_2,sVar1,param_3);
  return;
}
