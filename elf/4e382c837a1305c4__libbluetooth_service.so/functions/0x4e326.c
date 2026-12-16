// 功能：析构 ChannelUnit 对象。
// 名称：~ChannelUnit
// 地址：0x4e326
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::~ChannelUnit() */

ChannelUnit * __thiscall spbt::ChannelUnit::~ChannelUnit(ChannelUnit *this)

{
  ~ChannelUnit(this);
  operator_delete(this,0x20);
  return this;
}
