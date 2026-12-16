// 功能：通过过程链接表转发对 android::MemoryDealer::heap 的调用。
// 名称：heap
// 地址：0x282c8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::MemoryDealer::heap(MemoryDealer *this)

{
  heap(this);
  return;
}
