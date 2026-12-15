// 功能：通过过程链接表转发对 android::BnInterface::~BnInterface 的调用。
// 名称：~BnInterface
// 地址：0x1891c
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::~BnInterface
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  ~BnInterface(this);
  return;
}
