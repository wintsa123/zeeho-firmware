// 功能：QAbstractSpinBox：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418c3506
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::resizeEvent(QResizeEvent*) */

void QAbstractSpinBox::resizeEvent(QResizeEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 4);
  QWidget::paintEvent((QPaintEvent *)param_1);
  (**(code **)(*piVar1 + 0x3c))(piVar1);
  QWidget::update((QWidget *)param_1);
  return;
}
