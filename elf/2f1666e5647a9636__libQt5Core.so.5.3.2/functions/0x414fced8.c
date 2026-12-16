// 功能：析构 QSystemLocale 对象。
// 名称：~QSystemLocale
// 地址：0x414fced8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSystemLocale::~QSystemLocale() */

QSystemLocale * __thiscall QSystemLocale::~QSystemLocale(QSystemLocale *this)

{
  ~QSystemLocale(this);
  operator_delete(this);
  return this;
}
