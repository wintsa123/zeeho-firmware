// 功能：鼠标拖动滑块：取事件 X 坐标换算音量，与当前值不同时更新滑块值。
// 名称：mouseMoveEvent
// 地址：0x41ea62b8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::mouseMoveEvent(QMouseEvent*) */

void __thiscall ComListViewSlider::mouseMoveEvent(ComListViewSlider *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = qRound(*(float *)(param_1 + 0x14));
  iVar1 = xposConvert2Volume(this,iVar1);
  iVar2 = QAbstractSlider::value();
  if (iVar1 == iVar2) {
    return;
  }
  QAbstractSlider::setValue((int)this);
  return;
}
