// 功能：构造 QIODevice 对象。
// 名称：QIODevice
// 地址：0x41558790
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::QIODevice(QIODevicePrivate&, QObject*) */

QIODevice * __thiscall
QIODevice::QIODevice(QIODevice *this,QIODevicePrivate *param_1,QObject *param_2)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,param_2);
  *(undefined ***)this = &PTR_metaObject_4178866c;
  return this;
}
