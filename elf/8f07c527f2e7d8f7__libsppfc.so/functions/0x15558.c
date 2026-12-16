// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x15558
// 组件：libsppfc.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<spplfctrl::IPlfCtrlCallback>::~BnInterface
          (BnInterface<spplfctrl::IPlfCtrlCallback> *this)

{
  ~BnInterface(this);
  return;
}
