// 功能：QMenuBar：设置 可见性。
// 名称：setVisible
// 地址：0x418ed0d2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::setVisible(bool) */

void QMenuBar::setVisible(bool param_1)

{
  bool in_r1;

  QWidget::setVisible((QWidget *)(uint)param_1,in_r1);
  return;
}
