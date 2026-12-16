// 功能：将调用转交给 QImage::devicePixelRatio。
// 名称：devicePixelRatio
// 地址：0x41afee34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::devicePixelRatio() const */

void __thiscall QRasterPlatformPixmap::devicePixelRatio(QRasterPlatformPixmap *this)

{
  QImage::devicePixelRatio((QImage *)(this + 0x34));
  return;
}
