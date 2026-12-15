// 功能：构造 QFile 对象。
// 名称：QFile
// 地址：0x41554890
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFile::QFile(QString const&, QObject*) */

QFile * __thiscall QFile::QFile(QFile *this,QString *param_1,QObject *param_2)

{
  QFileDevicePrivate *pQVar1;

  pQVar1 = operator_new(0xb8);
  FUN_415546fe();
  QFileDevice::QFileDevice((QFileDevice *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_41788514;
  QString::operator=((QString *)(*(int *)(this + 4) + 0xb4),param_1);
  return this;
}
