// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0002f140
// 地址：0x2f140
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_0002f140(void *param_1)

{
  FUN_0002f108();
  operator_delete(param_1);
  return param_1;
}
