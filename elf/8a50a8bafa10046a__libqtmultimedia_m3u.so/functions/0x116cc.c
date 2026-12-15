// 功能：通过过程链接表转发对 QFile::exists 的调用。
// 名称：exists
// 地址：0x116cc
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFile::exists(QString *param_1)

{
  exists(param_1);
  return;
}
