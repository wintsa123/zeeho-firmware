// 功能：构造 QGraphicsViewPrivate 对象。
// 名称：QGraphicsViewPrivate
// 地址：0x4197854c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::QGraphicsViewPrivate() */

QGraphicsViewPrivate * __thiscall
QGraphicsViewPrivate::QGraphicsViewPrivate(QGraphicsViewPrivate *this)

{
  uint *puVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate((QAbstractScrollAreaPrivate *)this);
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined ***)this = &PTR_FUN_4197cfa0_1_41a2f864;
  *(undefined4 *)(this + 0x18c) = 2;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0;
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1b0) = 0xffffffff;
  *(undefined4 *)(this + 0x1b4) = 0xffffffff;
  *(ushort *)(this + 0x194) = *(ushort *)(this + 0x194) & 0xc000 | 0x18f1;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1bc) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0;
  *(undefined4 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0;
  *(undefined4 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1dc) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0;
  *(undefined4 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1f8) = 0;
  QTransform::QTransform((QTransform *)(this + 0x1fc));
  *(undefined4 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x23c) = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  QMouseEvent::QMouseEvent((QMouseEvent *)(this + 0x240),0,&local_30,&local_28,&local_20,0,0,0);
  *(undefined4 *)(this + 0x288) = 0x84;
  *(undefined4 *)(this + 0x28c) = 1;
  *(undefined4 *)(this + 0x290) = 0;
  *(undefined4 *)(this + 0x294) = 1;
  *(undefined4 *)(this + 0x2b8) = 1;
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x280) = 0;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x298) = 0;
  *(undefined4 *)(this + 0x29c) = 0;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2ac) = 0xffffffff;
  *(undefined4 *)(this + 0x2b0) = 0xffffffff;
  this[0x2b4] = (QGraphicsViewPrivate)0x0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 **)(this + 0x2c4) = &QArrayData::shared_null;
  QBrush::QBrush((QBrush *)(this + 0x2c8));
  QBrush::QBrush((QBrush *)(this + 0x2cc));
  QPixmap::QPixmap((QPixmap *)(this + 0x2d0));
  QRegion::QRegion((QRegion *)(this + 0x2e8));
  QCursor::QCursor((QCursor *)(this + 0x2ec));
  this[0x2f0] = (QGraphicsViewPrivate)0x0;
  *(undefined4 *)(this + 0x2f4) = 0;
  QRegion::QRegion((QRegion *)(this + 0x2f8));
  *(undefined4 *)(this + 0x2fc) = 0;
  *(undefined4 *)(this + 0x300) = 0;
  *(undefined4 *)(this + 0x304) = 0xffffffff;
  *(undefined4 *)(this + 0x308) = 0xffffffff;
  this[0x30c] = (QGraphicsViewPrivate)0x0;
  QRegion::QRegion((QRegion *)(this + 0x310));
  if ((*(uint *)(*(int *)(this + 0x2c4) + 8) & 0x7fffffff) < 0x1f7) {
    FUN_4197cbf0(this + 0x2c4,*(undefined4 *)(*(int *)(this + 0x2c4) + 4),0x1f7,0);
  }
  puVar1 = *(uint **)(this + 0x2c4);
  if (*puVar1 < 2) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
  }
  return this;
}
