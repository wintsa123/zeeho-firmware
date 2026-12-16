// 功能：BpMemoryHeap：读取 Flags。
// 名称：getFlags
// 地址：0x31a98
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpMemoryHeap::getFlags() const */

undefined4 __thiscall android::BpMemoryHeap::getFlags(BpMemoryHeap *this)

{
  assertMapped(this);
  return *(undefined4 *)(this + 0x20);
}
