// 功能：通过过程链接表转发对 QTimer::setInterval 的调用。
// 名称：setInterval
// 地址：0x29348
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTimer::setInterval(int param_1)

{
  setInterval(param_1);
  return;
}
