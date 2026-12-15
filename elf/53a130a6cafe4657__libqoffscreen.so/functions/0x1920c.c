// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_0001920c
// 地址：0x1920c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void * FUN_0001920c(void *param_1)

{
  FUN_00019150();
  operator_delete(param_1);
  return param_1;
}
