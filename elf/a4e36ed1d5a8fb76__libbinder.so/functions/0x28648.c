// 功能：通过过程链接表转发对 android::BpInterface::~BpInterface 的调用。
// 名称：~BpInterface
// 地址：0x28648
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall
android::BpInterface<android::IMemoryHeap>::~BpInterface(BpInterface<android::IMemoryHeap> *this)

{
  ~BpInterface(this);
  return;
}
