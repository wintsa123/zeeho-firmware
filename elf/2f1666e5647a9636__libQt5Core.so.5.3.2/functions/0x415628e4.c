// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_415628e4
// 地址：0x415628e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_415628e4(void *param_1)

{
  FUN_4156289c();
  operator_delete(param_1);
  return param_1;
}
