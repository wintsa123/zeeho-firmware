// 功能：构造 QWidgetTextControl 对象。
// 名称：QWidgetTextControl
// 地址：0x4190ad18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::QWidgetTextControl(QObject*) */

QWidgetTextControl * __thiscall
QWidgetTextControl::QWidgetTextControl(QWidgetTextControl *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;
  QWidgetTextControl *pQVar2;
  QObject *local_1c [2];

  pQVar2 = this;
  local_1c[0] = param_1;
  pQVar1 = operator_new(0xc4);
  FUN_41909208();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41a2c1ec;
  local_1c[0] = (QObject *)&QArrayData::shared_null;
  FUN_4190a524(*(undefined4 *)(this + 4),1,local_1c,0,pQVar2);
  FUN_4186e0ca(local_1c);
  return this;
}
