// 功能：构造 QGraphicsTransform 对象。
// 名称：QGraphicsTransform
// 地址：0x41976744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTransform::QGraphicsTransform(QObject*) */

QGraphicsTransform * __thiscall
QGraphicsTransform::QGraphicsTransform(QGraphicsTransform *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x44);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41a28128;
  *(undefined4 *)(this_00 + 0x40) = 0;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2f75c;
  return this;
}
