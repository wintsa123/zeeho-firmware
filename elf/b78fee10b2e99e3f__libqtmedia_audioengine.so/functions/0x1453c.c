// 功能：通过过程链接表转发对 QUrl::isLocalFile 的调用。
// 名称：isLocalFile
// 地址：0x1453c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QUrl::isLocalFile(void)

{
  isLocalFile();
  return;
}
