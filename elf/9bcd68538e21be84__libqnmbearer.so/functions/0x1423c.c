// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001423c
// 地址：0x1423c
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void * FUN_0001423c(void *param_1)

{
  FUN_000141fc();
  operator_delete(param_1);
  return param_1;
}
