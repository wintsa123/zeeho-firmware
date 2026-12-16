// 功能：构造 QFile 对象。
// 名称：QFile
// 地址：0x415547bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::QFile() */

QFile * __thiscall QFile::QFile(QFile *this)

{
  QFileDevicePrivate *pQVar1;

  pQVar1 = operator_new(0xb8);
  FUN_415546fe();
  QFileDevice::QFileDevice((QFileDevice *)this,pQVar1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41788514;
  return this;
}
