// 功能：QGraphicsItemPrivate：设置 PosHelper。
// 名称：setPosHelper
// 地址：0x41957500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::setPosHelper(QPointF const&) */

void __thiscall QGraphicsItemPrivate::setPosHelper(QGraphicsItemPrivate *this,QPointF *param_1)

{
  QGraphicsItemPrivate QVar1;
  QGraphicsObject *this_00;
  QObject *pQVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;

  this[0xa7] = (QGraphicsItemPrivate)((byte)this[0xa7] | 8);
  if (*(int *)(this + 0x3c) != 0) {
    QGraphicsItem::prepareGeometryChange(*(QGraphicsItem **)(this + 0xb4));
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  fVar4 = *(float *)(this + 0x2c);
  fVar5 = *(float *)(this + 0x30);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x30) = uVar3;
  QVar1 = this[0xaa];
  this[0xaa] = (QGraphicsItemPrivate)((byte)QVar1 | 0x10);
  this[0xa7] = (QGraphicsItemPrivate)((byte)this[0xa7] & 0xf7);
  if ((int)((uint)((byte)QVar1 | 0x10) << 0x18) < 0) {
    if (fVar4 != *(float *)param_1) {
      this_00 = *(QGraphicsObject **)(this + 0xb4);
      if (this_00 != (QGraphicsObject *)0x0) {
        this_00 = this_00 + -8;
      }
      QGraphicsObject::xChanged(this_00);
    }
    if (fVar5 != *(float *)(param_1 + 4)) {
      pQVar2 = *(QObject **)(this + 0xb4);
      if (pQVar2 != (QObject *)0x0) {
        pQVar2 = pQVar2 + -8;
      }
      QMetaObject::activate(pQVar2,(QMetaObject *)&QGraphicsObject::staticMetaObject,5,(void **)0x0)
      ;
      return;
    }
  }
  return;
}
