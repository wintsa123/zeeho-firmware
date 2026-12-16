// 功能：通过过程链接表转发对 QGuiApplication::inputMethod 的调用。
// 名称：inputMethod
// 地址：0x13860
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGuiApplication::inputMethod(void)

{
  inputMethod();
  return;
}
