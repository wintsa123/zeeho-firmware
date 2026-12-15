// 功能：实现 genericMapFromScene：处理相关业务逻辑；调用 QGraphicsItemPrivate::genericMapFromScene、FUN_4195f968、QMetaObject::cast、QGraphicsItem::mapFromScene、QGraphicsView::viewportTransform，根据条件分支处理，返回处理结果。
// 名称：genericMapFromScene
// 地址：0x41958524
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::genericMapFromScene(QPointF const&, QWidget const*) const */

undefined8 __thiscall
QGraphicsItemPrivate::genericMapFromScene
          (QGraphicsItemPrivate *this,QPointF *param_1,QWidget *param_2)

{
  int iVar1;
  QGraphicsItem *this_00;
  uint in_fpscr;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  QPointF aQStack_b4 [8];
  undefined4 local_ac;
  undefined4 local_a8;
  QGraphicsItem aQStack_70 [44];
  bool abStack_44 [48];

  this_00 = *(QGraphicsItem **)(this + 0xb4);
  iVar1 = FUN_4195f968();
  if (((iVar1 == 0) || (param_2 == (QWidget *)0x0)) ||
     (iVar1 = QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject), iVar1 == 0)) {
    uVar2 = QGraphicsItem::mapFromScene(this_00,param_1);
    return uVar2;
  }
  QGraphicsView::viewportTransform();
  QGraphicsItem::deviceTransform(aQStack_70,(QTransform *)this_00);
  QTransform::inverted(abStack_44);
  QGraphicsView::mapFromScene(aQStack_b4);
  QTransform::map((QPoint *)&local_ac);
  uVar4 = VectorSignedToFloat(local_a8,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = VectorSignedToFloat(local_ac,(byte)(in_fpscr >> 0x16) & 3);
  return CONCAT44(uVar4,uVar3);
}
