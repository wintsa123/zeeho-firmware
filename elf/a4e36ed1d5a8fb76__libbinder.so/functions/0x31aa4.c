// 功能：BpMemoryHeap：读取 Offset。
// 名称：getOffset
// 地址：0x31aa4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::getOffset() const */

undefined4 __thiscall android::BpMemoryHeap::getOffset(BpMemoryHeap *this)

{
  assertMapped(this);
  return *(undefined4 *)(this + 0x24);
}
