// 功能：通过过程链接表转发对 QFileInfo::isRelative 的调用。
// 名称：isRelative
// 地址：0x14398
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileInfo::isRelative(void)

{
  isRelative();
  return;
}
