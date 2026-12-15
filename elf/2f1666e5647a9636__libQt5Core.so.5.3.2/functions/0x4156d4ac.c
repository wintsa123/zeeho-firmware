// 功能：构造 QSettings 对象。
// 名称：QSettings
// 地址：0x4156d4ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::QSettings(QSettings::Scope, QString const&, QString const&, QObject*) */

QSettings * __thiscall QSettings::QSettings(QSettings *this)

{
  QObjectPrivate *pQVar1;
  QObject *in_stack_00000000;

  pQVar1 = (QObjectPrivate *)FUN_4156d440(0);
  QObject::QObject((QObject *)this,pQVar1,in_stack_00000000);
  *(undefined ***)this = &PTR_metaObject_41788a0c;
  return this;
}
