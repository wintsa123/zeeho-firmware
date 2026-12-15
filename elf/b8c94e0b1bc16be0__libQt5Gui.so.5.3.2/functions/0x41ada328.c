// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41ada328
// 地址：0x41ada328
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41ada328(void *param_1)

{
  FUN_41ada2fc();
  operator_delete(param_1);
  return param_1;
}
