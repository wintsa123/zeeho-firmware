// 功能：QComboBox：显示 Event。
// 名称：showEvent
// 地址：0x418c8f2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::showEvent(QShowEvent*) */

void QComboBox::showEvent(QShowEvent *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if ((-1 < (int)((uint)*(byte *)(iVar1 + 0x120) << 0x1f)) && (*(int *)(iVar1 + 0x110) == 1)) {
    *(undefined4 *)(iVar1 + 0x13c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
    QWidget::updateGeometry((QWidget *)param_1);
  }
  *(byte *)(iVar1 + 0x120) = *(byte *)(iVar1 + 0x120) | 1;
  QWidget::paintEvent((QPaintEvent *)param_1);
  return;
}
