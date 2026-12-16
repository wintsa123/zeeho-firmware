// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41b4eacc
// 地址：0x41b4eacc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41b4eacc(void *param_1)

{
  FUN_41b4ea94();
  operator_delete(param_1);
  return param_1;
}
