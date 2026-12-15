// 功能：通过过程链接表转发对 QObject::killTimer 的调用。
// 名称：killTimer
// 地址：0x4212866c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::killTimer(int param_1)

{
  killTimer(param_1);
  return;
}
