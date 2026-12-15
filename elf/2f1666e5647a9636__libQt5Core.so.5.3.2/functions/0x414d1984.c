// 功能：通过过程链接表转发对 QReadWriteLock::lockForWrite 的调用。
// 名称：lockForWrite
// 地址：0x414d1984
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QReadWriteLock::lockForWrite(void)

{
  lockForWrite();
  return;
}
