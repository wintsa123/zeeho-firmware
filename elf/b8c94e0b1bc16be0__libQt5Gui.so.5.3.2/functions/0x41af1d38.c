// 功能：QImage：转换 ToFormat_inplace。
// 名称：convertToFormat_inplace
// 地址：0x41af1d38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::convertToFormat_inplace(QImage::Format, QFlags<Qt::ImageConversionFlag>) */

void QImage::convertToFormat_inplace(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  QImageData::convertInPlace();
  return;
}
