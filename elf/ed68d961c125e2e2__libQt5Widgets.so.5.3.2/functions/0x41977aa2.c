// 功能：实现 mapToScene：处理相关业务逻辑；调用 QGraphicsView::mapToScene、VectorSignedToFloat、QGraphicsViewPrivate::horizontalScroll、__aeabi_l2f、QGraphicsViewPrivate::verticalScroll，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToScene
// 地址：0x41977aa2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapToScene(QPoint const&) const */

undefined8 __thiscall QGraphicsView::mapToScene(QGraphicsView *this,QPoint *param_1)

{
  float fVar1;
  float fVar2;
  QGraphicsViewPrivate *this_00;
  uint in_fpscr;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  QPointF aQStack_3c [48];

  this_00 = *(QGraphicsViewPrivate **)(this + 4);
  fVar4 = (float)VectorSignedToFloat(*(undefined4 *)param_1,(byte)(in_fpscr >> 0x16) & 3);
  fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 4),(byte)(in_fpscr >> 0x16) & 3);
  QGraphicsViewPrivate::horizontalScroll(this_00);
  fVar1 = (float)__aeabi_l2f();
  QGraphicsViewPrivate::verticalScroll(this_00);
  fVar2 = (float)__aeabi_l2f();
  uVar3 = CONCAT44(fVar5 + fVar2,fVar4 + fVar1);
  if (((byte)this_00[0x194] & 0x10) == 0) {
    QTransform::inverted((bool *)aQStack_3c);
    uVar3 = QTransform::map(aQStack_3c);
  }
  return uVar3;
}
