// 功能：构造 QRegExpValidator 对象。
// 名称：QRegExpValidator
// 地址：0x41bb1bdc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::QRegExpValidator(QRegExp const&, QObject*) */

QRegExpValidator * __thiscall
QRegExpValidator::QRegExpValidator(QRegExpValidator *this,QRegExp *param_1,QObject *param_2)

{
  QValidator::QValidator((QValidator *)this,param_2);
  *(undefined ***)this = &PTR_metaObject_41bf4138;
  QRegExp::QRegExp((QRegExp *)(this + 8),param_1);
  return this;
}
