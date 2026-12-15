// 功能：构造 QAbstractEventDispatcher 对象。
// 名称：QAbstractEventDispatcher
// 地址：0x415989c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcher::QAbstractEventDispatcher(QAbstractEventDispatcherPrivate&, QObject*) */

QAbstractEventDispatcher * __thiscall
QAbstractEventDispatcher::QAbstractEventDispatcher
          (QAbstractEventDispatcher *this,QAbstractEventDispatcherPrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_41789040;
  return this;
}
