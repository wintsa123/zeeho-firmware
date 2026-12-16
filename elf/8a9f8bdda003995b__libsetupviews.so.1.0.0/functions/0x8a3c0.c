// 功能：SetupUsbTest::refreshMode：根据模式标志 this[0x24] 切换两组控件的显示/隐藏，并设置 UPHY 按钮的禁用状态。
// 名称：refreshMode
// 地址：0x8a3c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::refreshMode() */

void __thiscall SetupUsbTest::refreshMode(SetupUsbTest *this)

{
  bool *pbVar1;

  if (this[0x24] == (SetupUsbTest)0x0) {
    QWidget::hide();
    QWidget::show();
    pbVar1 = *(bool **)(*(int *)(this + 0x20) + 0x78);
  }
  else {
    QWidget::show();
    QWidget::hide();
    pbVar1 = *(bool **)(*(int *)(this + 0x20) + 0x78);
  }
  SpIconButton::setDisableState(pbVar1);
  return;
}
