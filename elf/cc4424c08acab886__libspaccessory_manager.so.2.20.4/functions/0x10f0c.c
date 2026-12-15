// 功能：通过过程链接表转发对 android::sp::~sp 的调用。
// 名称：~sp
// 地址：0x10f0c
// 组件：libspaccessory_manager.so.2.20.4
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::AccessoryManagerItf>::~sp(sp<accessory::AccessoryManagerItf> *this)

{
  ~sp(this);
  return;
}
