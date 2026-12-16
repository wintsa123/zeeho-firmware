// 功能：析构 SetupDrReverseChannel 对象。
// 名称：~SetupDrReverseChannel
// 地址：0x72fac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrReverseChannel::~SetupDrReverseChannel() */

SetupDrReverseChannel * __thiscall
SetupDrReverseChannel::~SetupDrReverseChannel(SetupDrReverseChannel *this)

{
  *(undefined ***)this = &PTR__SetupDrReverseChannel_00187a34;
  SetupItem::~SetupItem((SetupItem *)this);
  return this;
}
