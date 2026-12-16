// 功能：QGraphicsDropShadowEffect：设置 Offset。
// 名称：setOffset
// 地址：0x4198f256
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsDropShadowEffect::setOffset(QPointF const&) */

void __thiscall
QGraphicsDropShadowEffect::setOffset(QGraphicsDropShadowEffect *this,QPointF *param_1)

{
  int iVar1;
  float fVar2;
  undefined8 uVar3;

  iVar1 = *(int *)(this + 4);
  uVar3 = QPixmapDropShadowFilter::offset(*(QPixmapDropShadowFilter **)(iVar1 + 0x58));
  fVar2 = (float)uVar3 - *(float *)param_1;
  if (fVar2 < 0.0) {
    fVar2 = -fVar2;
  }
  if (fVar2 <= 1e-05) {
    fVar2 = (float)((ulonglong)uVar3 >> 0x20) - *(float *)(param_1 + 4);
    if (fVar2 < 0.0) {
      fVar2 = -fVar2;
    }
    if (fVar2 <= 1e-05) {
      return;
    }
  }
  QPixmapDropShadowFilter::setOffset(*(QPixmapDropShadowFilter **)(iVar1 + 0x58),param_1);
  QGraphicsEffect::updateBoundingRect((QGraphicsEffect *)this);
  offsetChanged(this,param_1);
  return;
}
