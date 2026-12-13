// 功能：析构 NotifyEventInfo 对象。
// 名称：~NotifyEventInfo
// 地址：0x41fa4fcc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyEventInfo::~NotifyEventInfo() */

NotifyEventInfo * __thiscall
spappframework::NotifyEventInfo::~NotifyEventInfo(NotifyEventInfo *this)

{
  ~NotifyEventInfo(this);
  operator_delete(this,0x30);
  return this;
}
