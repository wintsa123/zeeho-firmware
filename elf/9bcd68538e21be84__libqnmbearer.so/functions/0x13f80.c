// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00013f80
// 地址：0x13f80
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void * FUN_00013f80(void *param_1)

{
  FUN_00013f40();
  operator_delete(param_1);
  return param_1;
}
