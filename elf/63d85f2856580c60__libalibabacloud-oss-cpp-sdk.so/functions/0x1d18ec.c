// 功能：打开文件流 并返回调用结果。
// 名称：FUN_001d18ec
// 地址：0x1d18ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

FILE * FUN_001d18ec(char *param_1,char *param_2)

{
  FILE *pFVar1;

  pFVar1 = fopen(param_1,param_2);
  return pFVar1;
}
