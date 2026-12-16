// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1e106
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BpInterface<volume::IVolumeManagerNotifier>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<volume::IVolumeManagerNotifier>::onAsBinder
          (BpInterface<volume::IVolumeManagerNotifier> *this)

{
  return *(undefined4 *)(this + 8);
}
