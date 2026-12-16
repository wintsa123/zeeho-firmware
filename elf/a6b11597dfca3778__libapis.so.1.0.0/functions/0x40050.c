// 功能：PlatformControl：读取 PlatformMacID。
// 名称：getPlatformMacID
// 地址：0x40050
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::getPlatformMacID() */

PlatformControl * __thiscall PlatformControl::getPlatformMacID(PlatformControl *this)

{
  PlatformControlPrivate::getPlatformMacID();
  return this;
}
