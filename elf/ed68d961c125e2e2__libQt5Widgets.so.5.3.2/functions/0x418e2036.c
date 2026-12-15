// 功能：QLineEdit：设置 InputMask。
// 名称：setInputMask
// 地址：0x418e2036
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setInputMask(QString const&) */

void QLineEdit::setInputMask(QString *param_1)

{
  int iVar1;
  QString *this;

  this = *(QString **)(*(int *)(param_1 + 4) + 0x100);
  QWidgetLineControl::parseInputMask(this);
  if (*(int *)(this + 0x6c) == 0) {
    return;
  }
  iVar1 = FUN_418e34e0(this,0);
  QWidgetLineControl::moveCursor((QWidgetLineControl *)this,iVar1,false);
  return;
}
