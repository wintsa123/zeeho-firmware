// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_001a2424
// 地址：0x1a2424
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001a2424(void *param_1)

{
  FUN_001a23e8(param_1);
  operator_delete(param_1);
  return param_1;
}
