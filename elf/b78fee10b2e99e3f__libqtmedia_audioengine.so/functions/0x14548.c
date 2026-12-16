// 功能：通过过程链接表转发对 QDir::absoluteFilePath 的调用。
// 名称：absoluteFilePath
// 地址：0x14548
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::absoluteFilePath(QString *param_1)

{
  absoluteFilePath(param_1);
  return;
}
