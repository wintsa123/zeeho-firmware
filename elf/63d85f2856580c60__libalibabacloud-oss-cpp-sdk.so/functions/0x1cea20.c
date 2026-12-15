// 功能：调用 vsnprintf 并返回其结果。
// 名称：FUN_001cea20
// 地址：0x1cea20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001cea20(char *param_1,__gnuc_va_list param_2)

{
  int iVar1;

  iVar1 = vsnprintf((char *)0x0,0,param_1,param_2);
  return iVar1;
}
