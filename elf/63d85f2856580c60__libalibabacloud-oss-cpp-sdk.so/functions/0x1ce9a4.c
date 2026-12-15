// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_001ce9a4
// 地址：0x1ce9a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001ce9a4(void *param_1)

{
  FUN_001ce93c(param_1);
  operator_delete(param_1);
  return param_1;
}
