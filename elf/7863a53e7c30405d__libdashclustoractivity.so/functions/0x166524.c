// 功能：CommonMessageBox：显示 Event。
// 名称：showEvent
// 地址：0x166524
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::showEvent(QShowEvent*) */

void CommonMessageBox::showEvent(QShowEvent *param_1)

{
  undefined4 extraout_r2;
  undefined4 in_r3;

  QWidget::activateWindow();
  QWidget::setFocus(param_1,7);
  QDialog::showEvent(param_1);
  QWidget::setFocusPolicy(param_1,0xb,extraout_r2,in_r3);
  return;
}
