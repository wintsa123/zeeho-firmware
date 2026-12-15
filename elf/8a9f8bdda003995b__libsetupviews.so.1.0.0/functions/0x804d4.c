// 功能：TouchCalibration::mouseMoveEvent：把鼠标事件坐标转换为整点，累加到当前触摸点与记录点字段并递增采样计数。
// 名称：mouseMoveEvent
// 地址：0x804d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::mouseMoveEvent(QMouseEvent*) */

void __thiscall TouchCalibration::mouseMoveEvent(TouchCalibration *this,QMouseEvent *param_1)

{
  QPointF::toPoint();
  *(TouchCalibration **)(this + 0x90) = this + *(int *)(this + 0x90);
  QPointF::toPoint();
  *(QMouseEvent **)(this + 0x94) = param_1 + *(int *)(this + 0x94);
  *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  return;
}
