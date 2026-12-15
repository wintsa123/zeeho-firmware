// 功能：通过过程链接表转发对 QThread::isRunning 的调用。
// 名称：isRunning
// 地址：0x169a8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThread::isRunning(void)

{
  isRunning();
  return;
}
