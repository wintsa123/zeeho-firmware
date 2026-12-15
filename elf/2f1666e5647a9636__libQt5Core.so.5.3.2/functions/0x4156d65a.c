// 功能：构造 QSettings 对象。
// 名称：QSettings
// 地址：0x4156d65a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::QSettings(QString const&, QSettings::Format, QObject*) */

QSettings * __thiscall
QSettings::QSettings(QSettings *this,undefined4 param_1,undefined4 param_3,QObject *param_4)

{
  QObjectPrivate *pQVar1;

  pQVar1 = (QObjectPrivate *)FUN_4156d634(param_1,param_3);
  QObject::QObject((QObject *)this,pQVar1,param_4);
  *(undefined ***)this = &PTR_metaObject_41788a0c;
  return this;
}
