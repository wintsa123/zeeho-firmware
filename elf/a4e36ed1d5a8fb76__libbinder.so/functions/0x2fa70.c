// 功能：MemoryHeapBase：读取 Offset。
// 名称：getOffset
// 地址：0x2fa70
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* virtual thunk to android::MemoryHeapBase::getOffset() const */

undefined4 __thiscall android::MemoryHeapBase::getOffset(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + *(int *)(*(int *)this + -0x2c) + 0x1c);
}
