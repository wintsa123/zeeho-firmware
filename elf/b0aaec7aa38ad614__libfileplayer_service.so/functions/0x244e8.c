// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x244e8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayer>::onAsBinder() */

BnInterface<spfileplayer::IFilePlayer> * __thiscall
android::BnInterface<spfileplayer::IFilePlayer>::onAsBinder
          (BnInterface<spfileplayer::IFilePlayer> *this)

{
  return this + 4;
}
