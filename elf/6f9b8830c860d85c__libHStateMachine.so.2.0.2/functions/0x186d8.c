// 功能：通过过程链接表转发对 Semaphore::up 的调用。
// 名称：up
// 地址：0x186d8
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall Semaphore::up(Semaphore *this)

{
  up(this);
  return;
}
