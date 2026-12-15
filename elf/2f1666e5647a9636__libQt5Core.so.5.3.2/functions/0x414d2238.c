// 功能：通过过程链接表转发对 QReadWriteLock::unlock 的调用。
// 名称：unlock
// 地址：0x414d2238
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QReadWriteLock::unlock(void)

{
  unlock();
  return;
}
