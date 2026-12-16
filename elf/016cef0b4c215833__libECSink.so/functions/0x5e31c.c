// 功能：析构 OALInternalEventProcess 对象。
// 名称：~OALInternalEventProcess
// 地址：0x5e31c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInternalEventProcess::~OALInternalEventProcess() */

OALInternalEventProcess * __thiscall
OALInternalEventProcess::~OALInternalEventProcess(OALInternalEventProcess *this)

{
  *(undefined ***)this = &PTR__OALInternalEventProcess_00074dfc;
  InternalEventProcess::~InternalEventProcess((InternalEventProcess *)this);
  return this;
}
