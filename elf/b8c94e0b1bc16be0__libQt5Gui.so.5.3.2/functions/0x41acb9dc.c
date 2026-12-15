// 功能：通过过程链接表转发对 QCoreApplication::isQuitLockEnabled 的调用。
// 名称：isQuitLockEnabled
// 地址：0x41acb9dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::isQuitLockEnabled(void)

{
  isQuitLockEnabled();
  return;
}
