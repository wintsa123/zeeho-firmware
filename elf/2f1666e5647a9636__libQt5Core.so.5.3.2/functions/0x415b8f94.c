// 功能：构造 QEventDispatcherUNIX 对象。
// 名称：QEventDispatcherUNIX
// 地址：0x415b8f94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::QEventDispatcherUNIX(QObject*) */

QEventDispatcherUNIX * __thiscall
QEventDispatcherUNIX::QEventDispatcherUNIX(QEventDispatcherUNIX *this,QObject *param_1)

{
  QEventDispatcherUNIXPrivate *this_00;

  this_00 = operator_new(0x748);
  QEventDispatcherUNIXPrivate::QEventDispatcherUNIXPrivate(this_00);
  QAbstractEventDispatcher::QAbstractEventDispatcher
            ((QAbstractEventDispatcher *)this,(QAbstractEventDispatcherPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417893d0;
  return this;
}
