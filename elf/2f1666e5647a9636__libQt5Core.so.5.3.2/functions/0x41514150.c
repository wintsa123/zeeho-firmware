// 功能：构造 QTimeLine 对象。
// 名称：QTimeLine
// 地址：0x41514150
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::QTimeLine(int, QObject*) */

QTimeLine * __thiscall QTimeLine::QTimeLine(QTimeLine *this,int param_1,QObject *param_2)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x80);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined ***)this_00 = &PTR_FUN_41514700_1_41782ca8;
  QEasingCurve::QEasingCurve((QEasingCurve *)(this_00 + 0x50),0x13);
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 1000;
  *(undefined4 *)(this_00 + 100) = 0x28;
  *(undefined4 *)(this_00 + 0x68) = 1;
  *(undefined4 *)(this_00 + 0x5c) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0;
  *(undefined4 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  QObject::QObject((QObject *)this,this_00,param_2);
  *(undefined ***)this = &PTR_metaObject_417884b4;
  setDuration(this,param_1);
  return this;
}
