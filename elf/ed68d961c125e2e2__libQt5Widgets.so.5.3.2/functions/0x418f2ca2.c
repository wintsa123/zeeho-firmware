// 功能：QSlider：设置 TickPosition。
// 名称：setTickPosition
// 地址：0x418f2ca2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::setTickPosition(QSlider::TickPosition) */

void __thiscall QSlider::setTickPosition(QSlider *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x13c) = param_2;
  FUN_418f2446();
  QWidget::update((QWidget *)this);
  QWidget::updateGeometry((QWidget *)this);
  return;
}
