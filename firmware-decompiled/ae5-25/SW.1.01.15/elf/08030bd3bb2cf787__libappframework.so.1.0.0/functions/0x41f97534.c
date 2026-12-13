// 功能：通过过程链接表转发对 spappframework::Autolock::~Autolock 的调用。
// 名称：~Autolock
// 地址：0x41f97534
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall spappframework::Autolock::~Autolock(Autolock *this)

{
  ~Autolock(this);
  return;
}
