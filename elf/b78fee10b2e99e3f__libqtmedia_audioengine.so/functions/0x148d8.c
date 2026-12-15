// 功能：通过过程链接表转发对 QDir::exists 的调用。
// 名称：exists
// 地址：0x148d8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::exists(void)

{
  exists();
  return;
}
