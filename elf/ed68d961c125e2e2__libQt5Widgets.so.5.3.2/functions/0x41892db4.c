// 功能：实现 stealKeyboardGrab：处理相关业务逻辑；调用 QWidgetPrivate::stealKeyboardGrab、FUN_41892d18、QWindow::setKeyboardGrabEnabled，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stealKeyboardGrab
// 地址：0x41892db4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::stealKeyboardGrab(bool) */

void QWidgetPrivate::stealKeyboardGrab(bool param_1)

{
  int iVar1;

  iVar1 = FUN_41892d18(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    return;
  }
  QWindow::setKeyboardGrabEnabled(SUB41(iVar1,0));
  return;
}
