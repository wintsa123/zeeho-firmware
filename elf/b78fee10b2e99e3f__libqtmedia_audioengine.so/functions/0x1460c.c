// 功能：通过过程链接表转发对 QDir::filePath 的调用。
// 名称：filePath
// 地址：0x1460c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::filePath(QString *param_1)

{
  filePath(param_1);
  return;
}
