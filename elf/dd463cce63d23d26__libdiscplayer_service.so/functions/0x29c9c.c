// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x29c9c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spdiscplayer::IDiscPlayerCallback>::onAsBinder() */

BnInterface<spdiscplayer::IDiscPlayerCallback> * __thiscall
android::BnInterface<spdiscplayer::IDiscPlayerCallback>::onAsBinder
          (BnInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  return this + 4;
}
