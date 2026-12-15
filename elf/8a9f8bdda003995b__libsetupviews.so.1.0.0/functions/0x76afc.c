// 功能：QWidget：设置 MinimumSize。
// 名称：setMinimumSize
// 地址：0x76afc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QWidget::setMinimumSize(QSize const&) */

void __thiscall QWidget::setMinimumSize(QWidget *this,QSize *param_1)

{
  QWidget::setMinimumSize((int)this,*(int *)param_1);
  return;
}
