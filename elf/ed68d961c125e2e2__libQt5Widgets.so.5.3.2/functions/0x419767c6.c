// 功能：构造 QGraphicsScale 对象。
// 名称：QGraphicsScale
// 地址：0x419767c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::QGraphicsScale(QObject*) */

QGraphicsScale * __thiscall QGraphicsScale::QGraphicsScale(QGraphicsScale *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x5c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined **)this_00 = &DAT_41a28138;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x54) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x58) = 0x3f800000;
  QGraphicsTransform::QGraphicsTransform
            ((QGraphicsTransform *)this,(QGraphicsTransformPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2f798;
  return this;
}
