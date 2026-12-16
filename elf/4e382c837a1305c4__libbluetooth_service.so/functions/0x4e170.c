// 功能：ChannelUnit：设置 Port。
// 名称：setPort
// 地址：0x4e170
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::ChannelUnit::setPort(unsigned char) */

void __thiscall spbt::ChannelUnit::setPort(ChannelUnit *this,uchar param_1)

{
  this[0xc] = (ChannelUnit)param_1;
  return;
}
