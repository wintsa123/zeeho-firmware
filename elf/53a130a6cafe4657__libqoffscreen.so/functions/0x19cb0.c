// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019cb0
// 地址：0x19cb0
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void * FUN_00019cb0(void *param_1)

{
  FUN_00019c90();
  operator_delete(param_1);
  return param_1;
}
