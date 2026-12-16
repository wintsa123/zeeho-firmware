// 功能：将调用转交给 metric。
// 名称：metric
// 地址：0x4189443c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QWidget::metric(QPaintDevice::PaintDeviceMetric) const */

void __thiscall QWidget::metric(QWidget *this)

{
  metric(this + -8);
  return;
}
