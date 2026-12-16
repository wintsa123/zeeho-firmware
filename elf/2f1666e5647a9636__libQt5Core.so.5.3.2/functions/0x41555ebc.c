// 功能：构造 QFileDevice 对象。
// 名称：QFileDevice
// 地址：0x41555ebc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileDevice::QFileDevice(QObject*) */

QFileDevice * __thiscall QFileDevice::QFileDevice(QFileDevice *this,QObject *param_1)

{
  QIODevicePrivate *pQVar1;

  pQVar1 = operator_new(0xb8);
  FUN_41555dee();
  QIODevice::QIODevice((QIODevice *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_417885c0;
  return this;
}
