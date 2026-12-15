// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00019c7c
// 地址：0x19c7c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void * FUN_00019c7c(void *param_1)

{
  FUN_00019c58();
  operator_delete(param_1);
  return param_1;
}
