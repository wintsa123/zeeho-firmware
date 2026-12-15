// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00021740
// 地址：0x21740
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_00021740(void *param_1)

{
  FUN_00021718();
  operator_delete(param_1);
  return param_1;
}
