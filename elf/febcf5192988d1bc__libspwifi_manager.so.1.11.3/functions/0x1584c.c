// 功能：通过过程链接表转发对 android::Mutex::Autolock::~Autolock 的调用。
// 名称：~Autolock
// 地址：0x1584c
// 组件：libspwifi_manager.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall android::Mutex::Autolock::~Autolock(Autolock *this)

{
  ~Autolock(this);
  return;
}
