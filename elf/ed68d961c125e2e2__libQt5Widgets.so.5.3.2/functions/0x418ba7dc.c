// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_418ba7dc
// 地址：0x418ba7dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_418ba7dc(void *param_1)

{
  FUN_418ba7bc();
  operator_delete(param_1);
  return param_1;
}
