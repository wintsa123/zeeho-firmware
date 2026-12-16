// 功能：构造 QGraphicsRotation 对象。
// 名称：QGraphicsRotation
// 地址：0x41976912
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsRotation::QGraphicsRotation(QObject*) */

QGraphicsRotation * __thiscall
QGraphicsRotation::QGraphicsRotation(QGraphicsRotation *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x60);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x40) = 0;
  *(undefined **)this_00 = &DAT_41a28148;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x5c) = 0x3f800000;
  QGraphicsTransform::QGraphicsTransform
            ((QGraphicsTransform *)this,(QGraphicsTransformPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2f7d4;
  return this;
}
