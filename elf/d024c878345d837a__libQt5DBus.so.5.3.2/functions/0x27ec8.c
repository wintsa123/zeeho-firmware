// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00027ec8
// 地址：0x27ec8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_00027ec8(void *param_1)

{
  FUN_00027e84();
  operator_delete(param_1);
  return param_1;
}
