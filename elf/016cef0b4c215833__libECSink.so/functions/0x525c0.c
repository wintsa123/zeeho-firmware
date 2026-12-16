// 功能：析构 InternalEvent 对象。
// 名称：~InternalEvent
// 地址：0x525c0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEvent::~InternalEvent() */

InternalEvent * __thiscall InternalEvent::~InternalEvent(InternalEvent *this)

{
  *(undefined **)this = &DAT_000744f8;
  return this;
}
