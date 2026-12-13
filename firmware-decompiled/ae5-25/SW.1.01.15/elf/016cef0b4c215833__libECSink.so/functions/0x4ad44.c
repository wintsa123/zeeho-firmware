// 功能：通过过程链接表转发对 Autolock::Autolock 的调用。
// 名称：Autolock
// 地址：0x4ad44
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall Autolock::Autolock(Autolock *this,GalMutex *param_1)

{
  Autolock(this,param_1);
  return;
}
