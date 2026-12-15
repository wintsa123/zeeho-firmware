// 功能：构造 QRegExp 对象。
// 名称：QRegExp
// 地址：0x41508d88
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::QRegExp() */

QRegExp * __thiscall QRegExp::QRegExp(QRegExp *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0x80);
  FUN_41509ec4();
  *(void **)this = pvVar1;
  FUN_41508cd0(pvVar1);
  return this;
}
