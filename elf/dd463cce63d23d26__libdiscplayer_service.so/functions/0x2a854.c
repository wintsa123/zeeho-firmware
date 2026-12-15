// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2a854
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spdiscplayer::IDiscPlayer>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spdiscplayer::IDiscPlayer>::onAsBinder
          (BpInterface<spdiscplayer::IDiscPlayer> *this)

{
  return *(undefined4 *)(this + 8);
}
