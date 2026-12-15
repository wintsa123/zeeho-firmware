// 功能：调用 operator_delete 释放对象存储空间。
// 名称：FUN_41ae3414
// 地址：0x41ae3414
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void * FUN_41ae3414(void *param_1)

{
  FUN_41ae33f4();
  operator_delete(param_1);
  return param_1;
}
