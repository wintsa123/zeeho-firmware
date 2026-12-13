// 功能：通过过程链接表转发对 GalMutex::unlock 的调用。
// 名称：unlock
// 地址：0x4c2a4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall GalMutex::unlock(GalMutex *this)

{
  unlock(this);
  return;
}
