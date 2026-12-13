// 功能：通过过程链接表转发对 SysEvent::~SysEvent 的调用。
// 名称：~SysEvent
// 地址：0x41f96d44
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SysEvent::~SysEvent(SysEvent *this)

{
  ~SysEvent(this);
  return;
}
