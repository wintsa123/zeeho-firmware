// 功能：MainMenu：显示 Event。
// 名称：showEvent
// 地址：0x114154
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::showEvent(QShowEvent*) */

void MainMenu::showEvent(QShowEvent *param_1)

{
  QWidget::setFocus(param_1,7);
  QWidget::setFocusPolicy(param_1,0xb);
  return;
}
