// 功能：调用 strlen 计算字符串长度。
// 名称：valueToQuotedString[abi:cxx11]
// 地址：0x790e8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::valueToQuotedString[abi:cxx11](char const*) */

char * Json::valueToQuotedString_abi_cxx11_(char *param_1)

{
  char *in_r1;

  strlen(in_r1);
  FUN_00078688(param_1);
  return param_1;
}
