// 功能：析构 InternalCommonEvent 对象。
// 名称：~InternalCommonEvent
// 地址：0x527bc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalCommonEvent::~InternalCommonEvent() */

InternalCommonEvent * __thiscall
InternalCommonEvent::~InternalCommonEvent(InternalCommonEvent *this)

{
  *(undefined ***)this = &PTR__InternalCommonEvent_000744e0;
  InternalEvent::~InternalEvent((InternalEvent *)this);
  return this;
}
