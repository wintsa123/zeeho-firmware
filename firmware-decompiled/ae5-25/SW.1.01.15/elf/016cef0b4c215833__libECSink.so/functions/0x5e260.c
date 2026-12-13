// 功能：析构 InternalEventProcess 对象。
// 名称：~InternalEventProcess
// 地址：0x5e260
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventProcess::~InternalEventProcess() */

InternalEventProcess * __thiscall
InternalEventProcess::~InternalEventProcess(InternalEventProcess *this)

{
  *(undefined **)this = &DAT_00074e1c;
  return this;
}
