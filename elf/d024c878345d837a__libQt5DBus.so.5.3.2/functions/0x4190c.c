// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0004190c
// 地址：0x4190c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0004190c(void *param_1)

{
  FUN_000418f4();
  operator_delete(param_1);
  return param_1;
}
