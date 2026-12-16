// 功能：通过过程链接表转发对 BT_GL_MutexLock 的调用。
// 名称：BT_GL_MutexLock
// 地址：0x36080
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void BT_GL_MutexLock(void)

{
  BT_GL_MutexLock();
  return;
}
