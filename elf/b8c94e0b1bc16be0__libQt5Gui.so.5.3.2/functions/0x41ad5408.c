// 功能：实现 rgbSwapped：处理相关业务逻辑；调用 QImage::rgbSwapped、rgbSwapped_helper，返回处理结果。
// 名称：rgbSwapped
// 地址：0x41ad5408
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::rgbSwapped() const */

QImage * __thiscall QImage::rgbSwapped(QImage *this)

{
  rgbSwapped_helper();
  return this;
}
