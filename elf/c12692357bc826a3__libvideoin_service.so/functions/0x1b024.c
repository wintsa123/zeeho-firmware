// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1b024
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<videoin::IVideoIn>::~BpInterface() */

void __thiscall
android::BpInterface<videoin::IVideoIn>::~BpInterface(BpInterface<videoin::IVideoIn> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
