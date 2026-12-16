// 功能：实现 mapToScene：处理相关业务逻辑；调用 QGraphicsViewPrivate::mapToScene、horizontalScroll、__aeabi_l2f、verticalScroll、QTransform::inverted，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToScene
// 地址：0x41978328
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::mapToScene(QPointF const&) const */

undefined8 __thiscall QGraphicsViewPrivate::mapToScene(QGraphicsViewPrivate *this,QPointF *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  QPointF aQStack_3c [48];

  fVar1 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  horizontalScroll(this);
  fVar2 = (float)__aeabi_l2f();
  verticalScroll(this);
  fVar3 = (float)__aeabi_l2f();
  uVar5 = CONCAT44(fVar4 + fVar3,fVar1 + fVar2);
  if (((byte)this[0x194] & 0x10) == 0) {
    QTransform::inverted((bool *)aQStack_3c);
    uVar5 = QTransform::map(aQStack_3c);
  }
  return uVar5;
}
