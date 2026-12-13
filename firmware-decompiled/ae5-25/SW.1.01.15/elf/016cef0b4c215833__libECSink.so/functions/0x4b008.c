// 功能：通过过程链接表转发对 Autolock::~Autolock 的调用。
// 名称：~Autolock
// 地址：0x4b008
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall Autolock::~Autolock(Autolock *this)

{
  ~Autolock(this);
  return;
}
