// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_001c096c
// 地址：0x1c096c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c096c(undefined4 param_1,char *param_2)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_001c05e8(param_1,param_2,sVar1);
  return param_1;
}
