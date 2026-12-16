// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x244e4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spfileplayer::IFilePlayer>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spfileplayer::IFilePlayer>::onAsBinder
          (BpInterface<spfileplayer::IFilePlayer> *this)

{
  return *(undefined4 *)(this + 8);
}
