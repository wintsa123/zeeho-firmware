// 功能：通过过程链接表转发对 QDir::rmdir 的调用。
// 名称：rmdir
// 地址：0x41869304
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::rmdir(QString *param_1)

{
  rmdir(param_1);
  return;
}
