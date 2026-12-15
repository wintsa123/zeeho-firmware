// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x239d4
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spfileplayer::IFilePlayerCallback>::onAsBinder() */

BnInterface<spfileplayer::IFilePlayerCallback> * __thiscall
android::BnInterface<spfileplayer::IFilePlayerCallback>::onAsBinder
          (BnInterface<spfileplayer::IFilePlayerCallback> *this)

{
  return this + 4;
}
