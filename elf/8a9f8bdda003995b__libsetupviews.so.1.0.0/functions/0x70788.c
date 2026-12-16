// 功能：析构 SetupAEQ 对象。
// 名称：~SetupAEQ
// 地址：0x70788
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAEQ::~SetupAEQ() */

SetupAEQ * __thiscall SetupAEQ::~SetupAEQ(SetupAEQ *this)

{
  *(undefined ***)this = &PTR__SetupAEQ_0018749c;
  SetupExtendItem::~SetupExtendItem((SetupExtendItem *)this);
  return this;
}
