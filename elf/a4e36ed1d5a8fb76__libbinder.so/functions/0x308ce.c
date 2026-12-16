// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x308ce
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IMemoryHeap>::~BpInterface() */

BpInterface<android::IMemoryHeap> * __thiscall
android::BpInterface<android::IMemoryHeap>::~BpInterface(BpInterface<android::IMemoryHeap> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
