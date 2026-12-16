// 功能：通过过程链接表转发对 Semaphore::down 的调用。
// 名称：down
// 地址：0x4d378
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall Semaphore::down(Semaphore *this)

{
  down(this);
  return;
}
