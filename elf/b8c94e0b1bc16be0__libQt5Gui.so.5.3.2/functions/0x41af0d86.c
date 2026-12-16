// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af0d86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage() */

QImage * __thiscall QImage::QImage(QImage *this)

{
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QImage_41bf1754;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}
