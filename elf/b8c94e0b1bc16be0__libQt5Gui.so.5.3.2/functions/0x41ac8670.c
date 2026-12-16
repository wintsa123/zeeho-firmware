// 功能：通过过程链接表转发对 QCoreApplication::setQuitLockEnabled 的调用。
// 名称：setQuitLockEnabled
// 地址：0x41ac8670
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCoreApplication::setQuitLockEnabled(bool param_1)

{
  setQuitLockEnabled(param_1);
  return;
}
