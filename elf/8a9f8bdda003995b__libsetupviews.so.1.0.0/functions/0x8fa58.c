// 功能：SetupTouchArea：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x8fa58
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTouchArea::mousePressEvent(QMouseEvent*) */

void __thiscall SetupTouchArea::mousePressEvent(SetupTouchArea *this,QMouseEvent *param_1)

{
  int iVar1;

  QPointF::toPoint();
  iVar1 = (int)this - *(int *)(this + 0x1c);
  if ((-1 < iVar1) && (iVar1 <= (*(int *)(this + 0x24) - *(int *)(this + 0x1c)) + 1)) {
    iVar1 = (int)param_1 - *(int *)(this + 0x20);
    if ((-1 < iVar1) && (iVar1 <= (*(int *)(this + 0x28) - *(int *)(this + 0x20)) + 1)) {
      QWidget::move(*(QPoint **)(this + 0x18));
    }
  }
  return;
}
