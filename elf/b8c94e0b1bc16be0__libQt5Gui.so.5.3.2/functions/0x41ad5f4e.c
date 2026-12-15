// 功能：实现 decreaseAction：处理相关业务逻辑；调用 QAccessibleActionInterface::decreaseAction、FUN_41ad555a，返回处理结果。
// 名称：decreaseAction
// 地址：0x41ad5f4e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleActionInterface::decreaseAction() */

int QAccessibleActionInterface::decreaseAction(void)

{
  int iVar1;

  iVar1 = FUN_41ad555a();
  return iVar1 + 8;
}
