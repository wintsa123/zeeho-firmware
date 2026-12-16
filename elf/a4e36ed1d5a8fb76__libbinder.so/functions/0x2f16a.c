// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：size
// 地址：0x2f16a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::size() const */

undefined4 __thiscall android::SimpleBestFitAllocator::size(SimpleBestFitAllocator *this)

{
  return *(undefined4 *)(this + 0x20);
}
