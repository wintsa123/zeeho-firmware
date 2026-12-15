// 功能：通过过程链接表转发对 QDir::exists 的调用。
// 名称：exists
// 地址：0x41ac9264
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::exists(QString *param_1)

{
  exists(param_1);
  return;
}
