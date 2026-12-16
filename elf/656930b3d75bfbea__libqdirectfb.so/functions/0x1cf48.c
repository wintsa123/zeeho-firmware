// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001cf48
// 地址：0x1cf48
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void * FUN_0001cf48(void *param_1)

{
  FUN_0001cf18();
  operator_delete(param_1);
  return param_1;
}
