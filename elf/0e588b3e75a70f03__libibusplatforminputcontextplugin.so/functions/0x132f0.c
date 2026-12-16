// 功能：通过过程链接表转发对 QByteArray::trimmed 的调用。
// 名称：trimmed
// 地址：0x132f0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::trimmed(void)

{
  trimmed();
  return;
}
