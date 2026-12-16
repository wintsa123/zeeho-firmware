// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x33ff4
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface() */

void __thiscall
android::BpInterface<spdiscplayer::IDiscPlayer>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayer> *this)

{
  ~BpInterface(this + -4);
  return;
}
