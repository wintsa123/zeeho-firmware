// 功能：析构 InternalCommonEvent 对象。
// 名称：~InternalCommonEvent
// 地址：0x527f0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalCommonEvent::~InternalCommonEvent() */

InternalCommonEvent * __thiscall
InternalCommonEvent::~InternalCommonEvent(InternalCommonEvent *this)

{
  ~InternalCommonEvent(this);
  operator_delete(this);
  return this;
}
