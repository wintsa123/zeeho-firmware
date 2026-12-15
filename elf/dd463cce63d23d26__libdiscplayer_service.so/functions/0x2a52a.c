// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a52a
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface() */

BpInterface<spdiscplayer::IDiscPlayerCallback> * __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::~BpInterface
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
