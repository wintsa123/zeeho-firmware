// 功能：析构 SetupDesktop 对象。
// 名称：~SetupDesktop
// 地址：0x7185c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDesktop::~SetupDesktop() */

SetupDesktop * __thiscall SetupDesktop::~SetupDesktop(SetupDesktop *this)

{
  ~SetupDesktop(this);
  operator_delete(this,0x18);
  return this;
}
