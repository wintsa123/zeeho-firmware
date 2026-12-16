// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2a858
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spdiscplayer::IDiscPlayer>::onAsBinder() */

BnInterface<spdiscplayer::IDiscPlayer> * __thiscall
android::BnInterface<spdiscplayer::IDiscPlayer>::onAsBinder
          (BnInterface<spdiscplayer::IDiscPlayer> *this)

{
  return this + 4;
}
