// 功能：QLineEdit：添加 Action。
// 名称：addAction
// 地址：0x418e1cb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::addAction(QAction*, QLineEdit::ActionPosition) */

void __thiscall QLineEdit::addAction(QLineEdit *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = *(undefined4 *)(this + 4);
  uVar2 = param_1;
  QWidget::addAction((QAction *)this);
  FUN_418e123e(uVar1,param_1,0,param_3,0,uVar2);
  return;
}
