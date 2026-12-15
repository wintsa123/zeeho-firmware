// 功能：构造 QGraphicsEffect 对象。
// 名称：QGraphicsEffect
// 地址：0x4198ed72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::QGraphicsEffect(QObject*) */

QGraphicsEffect * __thiscall
QGraphicsEffect::QGraphicsEffect(QGraphicsEffect *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x58);
  FUN_4198fccc();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a33df4;
  return this;
}
