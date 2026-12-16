// 功能：通过过程链接表转发对 spappframework::Mutex::unlock 的调用。
// 名称：unlock
// 地址：0x41f96d78
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall spappframework::Mutex::unlock(Mutex *this)

{
  unlock(this);
  return;
}
