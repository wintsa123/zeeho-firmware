// 功能：MemoryHeapBase：读取 Device。
// 名称：getDevice
// 地址：0x30148
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryHeapBase::getDevice() const */

undefined4 __thiscall android::MemoryHeapBase::getDevice(MemoryHeapBase *this)

{
  return *(undefined4 *)(this + 0x14);
}
