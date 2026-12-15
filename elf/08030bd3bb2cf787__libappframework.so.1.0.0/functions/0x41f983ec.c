// 功能：析构 SysEvent 对象。
// 名称：~SysEvent
// 地址：0x41f983ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysEvent::~SysEvent() */

SysEvent * __thiscall SysEvent::~SysEvent(SysEvent *this)

{
  ~SysEvent(this);
  operator_delete(this,0x30);
  return this;
}
