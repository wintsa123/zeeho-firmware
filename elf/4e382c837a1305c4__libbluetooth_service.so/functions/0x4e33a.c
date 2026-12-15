// 功能：析构 ChannelUnit 对象。
// 名称：~ChannelUnit
// 地址：0x4e33a
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::ChannelUnit::~ChannelUnit() */

void __thiscall spbt::ChannelUnit::~ChannelUnit(ChannelUnit *this)

{
  ~ChannelUnit(this + *(int *)(*(int *)this + -0xc));
  return;
}
