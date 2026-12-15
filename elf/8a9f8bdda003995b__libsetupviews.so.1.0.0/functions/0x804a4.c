// 功能：TouchCalibration：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x804a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::mousePressEvent(QMouseEvent*) */

void __thiscall TouchCalibration::mousePressEvent(TouchCalibration *this,QMouseEvent *param_1)

{
  QPointF::toPoint();
  *(TouchCalibration **)(this + 0x90) = this;
  QPointF::toPoint();
  *(QMouseEvent **)(this + 0x94) = param_1;
  *(undefined4 *)(this + 0x98) = 1;
  return;
}
