// 功能：通过过程链接表转发对 QImage::scaled 的调用。
// 名称：scaled
// 地址：0x12c84
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void QImage::scaled(void)

{
  scaled();
  return;
}
