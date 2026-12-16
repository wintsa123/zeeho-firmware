// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002ee7c
// 地址：0x2ee7c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0002ee7c(void *param_1)

{
  FUN_0002ee5c();
  operator_delete(param_1);
  return param_1;
}
