// 功能：QWidget：设置 FixedSize。
// 名称：setFixedSize
// 地址：0x41885160
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFixedSize(QSize const&) */

void __thiscall QWidget::setFixedSize(QWidget *this,QSize *param_1)

{
  setFixedSize((int)this,*(int *)param_1);
  return;
}
