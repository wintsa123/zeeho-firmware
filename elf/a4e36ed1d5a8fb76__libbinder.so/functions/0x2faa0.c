// 功能：MemoryHeapBase：读取 Flags。
// 名称：getFlags
// 地址：0x2faa0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryHeapBase::getFlags() const */

undefined4 __thiscall android::MemoryHeapBase::getFlags(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x28) + 0x10);
}
