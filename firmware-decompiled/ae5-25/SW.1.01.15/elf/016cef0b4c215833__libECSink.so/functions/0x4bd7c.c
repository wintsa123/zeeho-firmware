// 功能：通过过程链接表转发对 InternalEvent::~InternalEvent 的调用。
// 名称：~InternalEvent
// 地址：0x4bd7c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall InternalEvent::~InternalEvent(InternalEvent *this)

{
  ~InternalEvent(this);
  return;
}
