// 功能：通过过程链接表转发对 InternalCommonEvent::~InternalCommonEvent 的调用。
// 名称：~InternalCommonEvent
// 地址：0x4cc58
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall InternalCommonEvent::~InternalCommonEvent(InternalCommonEvent *this)

{
  ~InternalCommonEvent(this);
  return;
}
