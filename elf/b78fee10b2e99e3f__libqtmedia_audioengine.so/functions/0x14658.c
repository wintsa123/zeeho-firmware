// 功能：通过过程链接表转发对 QDir::tempPath 的调用。
// 名称：tempPath
// 地址：0x14658
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::tempPath(void)

{
  tempPath();
  return;
}
