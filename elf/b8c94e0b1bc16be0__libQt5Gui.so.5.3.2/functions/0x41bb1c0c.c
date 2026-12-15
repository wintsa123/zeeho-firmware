// 功能：析构 QRegExpValidator 对象。
// 名称：~QRegExpValidator
// 地址：0x41bb1c0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::~QRegExpValidator() */

QRegExpValidator * __thiscall QRegExpValidator::~QRegExpValidator(QRegExpValidator *this)

{
  *(undefined ***)this = &PTR_metaObject_41bf4138;
  QRegExp::~QRegExp((QRegExp *)(this + 8));
  QValidator::~QValidator((QValidator *)this);
  return this;
}
