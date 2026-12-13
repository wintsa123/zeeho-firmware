// 功能：将调用转交给 ECProbeTimer::shutdown。
// 名称：exit
// 地址：0x524a0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECProbeState::exit() */

void __thiscall ECProbeState::exit(ECProbeState *this)

{
  ECProbeTimer::shutdown((ECProbeTimer *)(this + 0xc));
  return;
}
