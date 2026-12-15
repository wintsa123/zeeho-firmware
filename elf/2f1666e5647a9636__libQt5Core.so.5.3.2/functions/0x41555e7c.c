// 功能：构造 QFileDevice 对象。
// 名称：QFileDevice
// 地址：0x41555e7c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::QFileDevice() */

QFileDevice * __thiscall QFileDevice::QFileDevice(QFileDevice *this)

{
  QIODevicePrivate *pQVar1;

  pQVar1 = operator_new(0xb8);
  FUN_41555dee();
  QIODevice::QIODevice((QIODevice *)this,pQVar1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_417885c0;
  return this;
}
