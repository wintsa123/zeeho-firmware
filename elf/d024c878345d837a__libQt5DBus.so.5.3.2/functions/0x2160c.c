// 功能：通过过程链接表转发对 QSocketNotifier::isEnabled 的调用。
// 名称：isEnabled
// 地址：0x2160c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QSocketNotifier::isEnabled(void)

{
  isEnabled();
  return;
}
