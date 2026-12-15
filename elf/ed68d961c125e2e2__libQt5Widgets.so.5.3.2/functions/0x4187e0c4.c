// 功能：QWidget：设置 MinimumSize。
// 名称：setMinimumSize
// 地址：0x4187e0c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setMinimumSize(QSize const&) */

void __thiscall QWidget::setMinimumSize(QWidget *this,QSize *param_1)

{
  setMinimumSize(this,*(int *)param_1,*(int *)(param_1 + 4));
  return;
}
