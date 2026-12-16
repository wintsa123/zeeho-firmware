// 功能：构造 OALInternalEventProcess 对象。
// 名称：OALInternalEventProcess
// 地址：0x5e2e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALInternalEventProcess::OALInternalEventProcess(OALEventCenter*) */

OALInternalEventProcess * __thiscall
OALInternalEventProcess::OALInternalEventProcess
          (OALInternalEventProcess *this,OALEventCenter *param_1)

{
  InternalEventProcess::InternalEventProcess((InternalEventProcess *)this);
  *(undefined ***)this = &PTR__OALInternalEventProcess_00074dfc;
  *(OALEventCenter **)(this + 4) = param_1;
  return this;
}
