// 功能：NotifyEventInfo：读取 Timeout。
// 名称：getTimeout
// 地址：0x41fa4e8a
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::getTimeout() */

undefined4 __thiscall spappframework::NotifyEventInfo::getTimeout(NotifyEventInfo *this)

{
  return *(undefined4 *)(this + 0x1c);
}
