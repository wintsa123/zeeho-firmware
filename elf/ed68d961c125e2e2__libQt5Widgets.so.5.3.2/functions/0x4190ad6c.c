// 功能：构造 QWidgetTextControl 对象。
// 名称：QWidgetTextControl
// 地址：0x4190ad6c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::QWidgetTextControl(QTextDocument*, QObject*) */

QWidgetTextControl * __thiscall
QWidgetTextControl::QWidgetTextControl
          (QWidgetTextControl *this,QTextDocument *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;
  QWidgetTextControl *pQVar2;
  QTextDocument *local_1c;

  pQVar2 = this;
  local_1c = param_1;
  pQVar1 = operator_new(0xc4);
  FUN_41909208();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41a2c1ec;
  local_1c = (QTextDocument *)&QArrayData::shared_null;
  FUN_4190a524(*(undefined4 *)(this + 4),1,&local_1c,param_1,pQVar2);
  FUN_4186e0ca(&local_1c);
  return this;
}
