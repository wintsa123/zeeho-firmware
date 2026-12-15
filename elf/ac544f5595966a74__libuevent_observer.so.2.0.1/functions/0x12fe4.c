// 功能：通过过程链接表转发对 service_utils::Uevent::~Uevent 的调用。
// 名称：~Uevent
// 地址：0x12fe4
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

void __thiscall service_utils::Uevent::~Uevent(Uevent *this)

{
  ~Uevent(this);
  return;
}
