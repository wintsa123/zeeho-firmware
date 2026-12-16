// 功能：析构 SetupSmartPhonePage 对象。
// 名称：~SetupSmartPhonePage
// 地址：0x8f454
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSmartPhonePage::~SetupSmartPhonePage() */

SetupSmartPhonePage * __thiscall
SetupSmartPhonePage::~SetupSmartPhonePage(SetupSmartPhonePage *this)

{
  ~SetupSmartPhonePage(this);
  operator_delete(this,0xc);
  return this;
}
