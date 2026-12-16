// 功能：将调用转交给 createPixmapForImage，不传入参数。
// 名称：fromImageInPlace
// 地址：0x41aff324
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::fromImageInPlace(QImage&, QFlags<Qt::ImageConversionFlag>) */

void QRasterPlatformPixmap::fromImageInPlace(void)

{
  createPixmapForImage();
  return;
}
