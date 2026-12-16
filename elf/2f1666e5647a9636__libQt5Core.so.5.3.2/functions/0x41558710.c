// 功能：构造 QIODevice 对象。
// 名称：QIODevice
// 地址：0x41558710
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::QIODevice() */

QIODevice * __thiscall QIODevice::QIODevice(QIODevice *this)

{
  QIODevicePrivate *this_00;

  this_00 = operator_new(0x80);
  QIODevicePrivate::QIODevicePrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_4178866c;
  return this;
}
