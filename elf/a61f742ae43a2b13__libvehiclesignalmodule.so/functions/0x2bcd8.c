// 功能：通过过程链接表转发对 QThread::currentThreadId 的调用。
// 名称：currentThreadId
// 地址：0x2bcd8
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThread::currentThreadId(void)

{
  currentThreadId();
  return;
}
