// 功能：实现 rawFont：处理相关业务逻辑；调用 QGlyphRun::rawFont、QRawFont::QRawFont，返回处理结果。
// 名称：rawFont
// 地址：0x41b50344
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGlyphRun::rawFont() const */

void QGlyphRun::rawFont(void)

{
  QRawFont *in_r0;
  int *in_r1;

  QRawFont::QRawFont(in_r0,(QRawFont *)(*in_r1 + 0xc));
  return;
}
