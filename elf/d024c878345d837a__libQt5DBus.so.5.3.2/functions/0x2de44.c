// 功能：构造 QDBusAbstractInterfaceBase 对象。
// 名称：QDBusAbstractInterfaceBase
// 地址：0x2de44
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterfaceBase::QDBusAbstractInterfaceBase(QDBusAbstractInterfacePrivate&, QObject*)
    */

QDBusAbstractInterfaceBase * __thiscall
QDBusAbstractInterfaceBase::QDBusAbstractInterfaceBase
          (QDBusAbstractInterfaceBase *this,QDBusAbstractInterfacePrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_00057a84;
  return this;
}
