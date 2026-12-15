// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_002ad228
// 地址：0x2ad228
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void * FUN_002ad228(void *param_1)

{
  FUN_002ad1f4(param_1);
  operator_delete(param_1);
  return param_1;
}
