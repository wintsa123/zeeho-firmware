// 功能：通过过程链接表转发对 QThread::sleep 的调用。
// 名称：sleep
// 地址：0x2b8c0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QThread::sleep(ulong param_1)

{
  sleep(param_1);
  return;
}
