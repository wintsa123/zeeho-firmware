// 功能：通过过程链接表转发对 Semaphore::up 的调用。
// 名称：up
// 地址：0x4ca9c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall Semaphore::up(Semaphore *this)

{
  up(this);
  return;
}
