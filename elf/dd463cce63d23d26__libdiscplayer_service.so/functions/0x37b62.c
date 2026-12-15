// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x37b62
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface() */

BnInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::~BnInterface
          (BnInterface<spdiscplayer::IDiscPlayer> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
