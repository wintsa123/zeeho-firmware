// 功能：通过过程链接表转发对 XOSAL::Mutex::unlock 的调用。
// 名称：unlock
// 地址：0x13714
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Mutex::unlock(Mutex *this)

{
  unlock(this);
  return;
}
