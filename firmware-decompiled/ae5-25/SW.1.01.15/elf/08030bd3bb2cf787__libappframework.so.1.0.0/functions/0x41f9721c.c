// 功能：通过过程链接表转发对 spappframework::Mutex::lock 的调用。
// 名称：lock
// 地址：0x41f9721c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall spappframework::Mutex::lock(Mutex *this)

{
  lock(this);
  return;
}
