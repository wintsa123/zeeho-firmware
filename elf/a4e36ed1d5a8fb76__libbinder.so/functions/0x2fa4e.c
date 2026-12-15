// 功能：MemoryHeapBase：读取 HeapID。
// 名称：getHeapID
// 地址：0x2fa4e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::getHeapID() const */

undefined4 __thiscall android::MemoryHeapBase::getHeapID(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + 4);
}
