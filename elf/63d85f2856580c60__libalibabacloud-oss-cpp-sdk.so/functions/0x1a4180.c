// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_001a4180
// 地址：0x1a4180
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001a4180(void *param_1)

{
  FUN_001a4144(param_1);
  operator_delete(param_1);
  return param_1;
}
