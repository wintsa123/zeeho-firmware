// 功能：NotifyEventInfo：读取 DispPos。
// 名称：getDispPos
// 地址：0x41fa4e8e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::getDispPos() */

undefined4 __thiscall spappframework::NotifyEventInfo::getDispPos(NotifyEventInfo *this)

{
  return *(undefined4 *)(this + 0x20);
}
