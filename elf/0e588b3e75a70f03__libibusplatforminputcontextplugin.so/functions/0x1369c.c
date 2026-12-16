// 功能：通过过程链接表转发对 QByteArray::indexOf 的调用。
// 名称：indexOf
// 地址：0x1369c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::indexOf(char param_1,int param_2)

{
  indexOf(param_1,param_2);
  return;
}
