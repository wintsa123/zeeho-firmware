// 功能：通过过程链接表转发对 QDir::path 的调用。
// 名称：path
// 地址：0x4185f418
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::path(void)

{
  path();
  return;
}
