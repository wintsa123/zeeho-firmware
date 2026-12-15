// 功能：QWidget：设置 Disabled。
// 名称：setDisabled
// 地址：0x418874c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setDisabled(bool) */

void QWidget::setDisabled(bool param_1)

{
  byte in_r1;

  setEnabled((QWidget *)(uint)param_1,(bool)(in_r1 ^ 1));
  return;
}
