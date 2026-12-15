// 功能：通过过程链接表转发对 QDBusPendingCall::waitForFinished 的调用。
// 名称：waitForFinished
// 地址：0x13798
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDBusPendingCall::waitForFinished(void)

{
  waitForFinished();
  return;
}
