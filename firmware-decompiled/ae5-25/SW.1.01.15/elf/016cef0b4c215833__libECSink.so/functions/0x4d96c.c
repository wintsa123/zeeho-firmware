// 功能：通过过程链接表转发对 GalMutex::lock 的调用。
// 名称：lock
// 地址：0x4d96c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall GalMutex::lock(GalMutex *this)

{
  lock(this);
  return;
}
