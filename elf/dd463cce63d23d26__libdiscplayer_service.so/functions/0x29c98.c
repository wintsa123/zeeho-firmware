// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x29c98
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spdiscplayer::IDiscPlayerCallback>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spdiscplayer::IDiscPlayerCallback>::onAsBinder
          (BpInterface<spdiscplayer::IDiscPlayerCallback> *this)

{
  return *(undefined4 *)(this + 8);
}
