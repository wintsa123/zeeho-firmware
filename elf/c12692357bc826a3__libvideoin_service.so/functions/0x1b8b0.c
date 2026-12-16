// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1b8b0
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<videoin::IVideoInCallback>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<videoin::IVideoInCallback>::onAsBinder
          (BpInterface<videoin::IVideoInCallback> *this)

{
  return *(undefined4 *)(this + 8);
}
