// 功能：构造 QLibrary 对象。
// 名称：QLibrary
// 地址：0x41596822
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibrary::QLibrary(QString const&, QString const&, QObject*) */

QLibrary * __thiscall
QLibrary::QLibrary(QLibrary *this,QString *param_1,QString *param_2,QObject *param_3)

{
  QObject::QObject((QObject *)this,param_3);
  *(undefined ***)this = &PTR_metaObject_41788f88;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (QLibrary)0x0;
  setFileNameAndVersion(this,param_1,param_2);
  return this;
}
