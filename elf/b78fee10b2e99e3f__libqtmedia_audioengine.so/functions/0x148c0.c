// 功能：通过过程链接表转发对 QUrl::fromLocalFile 的调用。
// 名称：fromLocalFile
// 地址：0x148c0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QUrl::fromLocalFile(QString *param_1)

{
  fromLocalFile(param_1);
  return;
}
