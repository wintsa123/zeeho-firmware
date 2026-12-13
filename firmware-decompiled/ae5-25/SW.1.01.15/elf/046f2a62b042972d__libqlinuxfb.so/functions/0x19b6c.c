// 功能：通过过程链接表转发对 QProcess::startDetached 的调用。
// 名称：startDetached
// 地址：0x19b6c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QProcess::startDetached(QString *param_1)

{
  startDetached(param_1);
  return;
}
