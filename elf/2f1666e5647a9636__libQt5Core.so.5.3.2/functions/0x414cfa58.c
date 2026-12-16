// 功能：通过过程链接表转发对 QSharedMemory::lock 的调用。
// 名称：lock
// 地址：0x414cfa58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QSharedMemory::lock(QSharedMemory *this)

{
  lock(this);
  return;
}
