// 功能：ComListViewSlider：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41ea69e4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListViewSlider::mousePressEvent(QMouseEvent*) */

void __thiscall ComListViewSlider::mousePressEvent(ComListViewSlider *this,QMouseEvent *param_1)

{
  int iVar1;

  iVar1 = qRound(*(float *)(param_1 + 0x14));
  xposConvert2Volume(this,iVar1);
  QAbstractSlider::setValue((int)this);
  if (*(short *)(param_1 + 8) == 2) {
    ComListView::timeStop(*(ComListView **)(this + 0x18));
    ComListView::stopRefreshTimer(*(ComListView **)(this + 0x18));
    return;
  }
  return;
}
