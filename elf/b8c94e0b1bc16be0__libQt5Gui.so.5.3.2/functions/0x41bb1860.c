// 功能：构造 QValidator 对象。
// 名称：QValidator
// 地址：0x41bb1860
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QValidator::QValidator(QObject*) */

QValidator * __thiscall QValidator::QValidator(QValidator *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x44);
  FUN_41bb212c();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf4070;
  return this;
}
