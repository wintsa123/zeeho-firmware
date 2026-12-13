// 功能：NotifyEventInfo：读取 NotifyType。
// 名称：getNotifyType
// 地址：0x41fa4e86
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::getNotifyType() */

undefined4 __thiscall spappframework::NotifyEventInfo::getNotifyType(NotifyEventInfo *this)

{
  return *(undefined4 *)(this + 0x18);
}
