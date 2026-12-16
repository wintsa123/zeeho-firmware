// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x1ca60
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<spplfctrl::IPlatformControl>::~BnInterface
          (BnInterface<spplfctrl::IPlatformControl> *this)

{
  ~BnInterface(this);
  return;
}
