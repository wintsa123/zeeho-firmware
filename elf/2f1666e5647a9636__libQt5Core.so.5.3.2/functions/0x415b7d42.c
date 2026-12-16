// 功能：QSharedMemory：判断是否为 Attached。
// 名称：isAttached
// 地址：0x415b7d42
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::isAttached() const */

bool __thiscall QSharedMemory::isAttached(QSharedMemory *this)

{
  return *(int *)(*(int *)(this + 4) + 0x40) != 0;
}
