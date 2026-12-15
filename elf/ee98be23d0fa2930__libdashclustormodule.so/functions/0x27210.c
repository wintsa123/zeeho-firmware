// 功能：通过过程链接表转发对 QMutex::unlock 的调用。
// 名称：unlock
// 地址：0x27210
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QMutex::unlock(void)

{
  unlock();
  return;
}
