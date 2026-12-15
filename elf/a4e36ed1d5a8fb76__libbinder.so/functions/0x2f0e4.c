// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：allocator
// 地址：0x2f0e4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::allocator() const */

undefined4 __thiscall android::MemoryDealer::allocator(MemoryDealer *this)

{
  return *(undefined4 *)(this + 0xc);
}
