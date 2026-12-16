// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013c60
// 地址：0x13c60
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void * FUN_00013c60(void *param_1)

{
  FUN_00013c20();
  operator_delete(param_1);
  return param_1;
}
