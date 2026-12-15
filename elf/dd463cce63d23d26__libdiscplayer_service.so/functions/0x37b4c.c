// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37b4c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface() */

void __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
          (BnInterface<spdiscplayer::IDiscPlayer> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
