// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_00020714
// 地址：0x20714
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void * FUN_00020714(void *param_1)

{
  FUN_000206e4();
  operator_delete(param_1);
  return param_1;
}
