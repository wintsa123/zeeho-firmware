// 功能：通过过程链接表转发对 QImage::text 的调用。
// 名称：text
// 地址：0x12900
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::text(QString *param_1)

{
  text(param_1);
  return;
}
