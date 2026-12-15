// 功能：通过过程链接表转发对 QDir::absoluteFilePath 的调用。
// 名称：absoluteFilePath
// 地址：0x41f96904
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::absoluteFilePath(QString *param_1)

{
  absoluteFilePath(param_1);
  return;
}
