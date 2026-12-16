// 功能：QLineEdit：设置 TextMargins。
// 名称：setTextMargins
// 地址：0x418e1fae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setTextMargins(int, int, int, int) */

void __thiscall
QLineEdit::setTextMargins(QLineEdit *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  *(int *)(iVar1 + 0x134) = param_3;
  *(int *)(iVar1 + 300) = param_1;
  *(int *)(iVar1 + 0x130) = param_2;
  *(int *)(iVar1 + 0x138) = param_4;
  QWidget::updateGeometry((QWidget *)this);
  QWidget::update((QWidget *)this);
  return;
}
