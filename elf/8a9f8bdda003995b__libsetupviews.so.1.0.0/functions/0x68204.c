// 功能：SetupListView::mouseMoveEvent：先调用基类处理，再按鼠标纵坐标相对上次位置的位移（6 像素阈值）调整垂直滚动条值，实现列表拖动滚动并记录鼠标位置。
// 名称：mouseMoveEvent
// 地址：0x68204
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::mouseMoveEvent(QMouseEvent*) */

void __thiscall SetupListView::mouseMoveEvent(SetupListView *this,QMouseEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  QListView::mouseMoveEvent((QMouseEvent *)this);
  QPointF::toPoint();
  iVar3 = (int)param_1 - *(int *)(this + 0x38);
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar3 < 6) {
    if (this[0x44] == (SetupListView)0x0) goto LAB_00068278;
  }
  else {
    this[0x44] = (SetupListView)0x1;
  }
  iVar3 = QAbstractScrollArea::verticalScrollBar();
  iVar1 = QAbstractSlider::value();
  iVar4 = *(int *)(this + 0x40);
  QPointF::toPoint();
  iVar2 = QAbstractSlider::minimum();
  iVar1 = iVar1 + (iVar4 - (int)param_1);
  if (iVar1 < iVar2) {
    QAbstractSlider::minimum();
  }
  else {
    iVar2 = QAbstractSlider::maximum();
    if (iVar2 < iVar1) {
      QAbstractSlider::maximum();
    }
  }
  QAbstractSlider::setValue(iVar3);
LAB_00068278:
  QPointF::toPoint();
  *(SetupListView **)(this + 0x3c) = this;
  *(QMouseEvent **)(this + 0x40) = param_1;
  return;
}
