// 功能：析构 OALInternalEventProcess 对象。
// 名称：~OALInternalEventProcess
// 地址：0x5e350
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInternalEventProcess::~OALInternalEventProcess() */

OALInternalEventProcess * __thiscall
OALInternalEventProcess::~OALInternalEventProcess(OALInternalEventProcess *this)

{
  ~OALInternalEventProcess(this);
  operator_delete(this);
  return this;
}
