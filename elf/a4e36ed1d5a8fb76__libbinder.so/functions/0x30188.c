// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x30188
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IMemoryHeap>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<android::IMemoryHeap>::onAsBinder(BpInterface<android::IMemoryHeap> *this)

{
  return *(undefined4 *)(this + 8);
}
