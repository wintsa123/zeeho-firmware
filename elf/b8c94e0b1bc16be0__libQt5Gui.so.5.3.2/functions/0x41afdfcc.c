// 功能：实现 currentImage：处理相关业务逻辑；调用 QMovie::currentImage、QPixmap::toImage，返回处理结果。
// 名称：currentImage
// 地址：0x41afdfcc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::currentImage() const */

QMovie * __thiscall QMovie::currentImage(QMovie *this)

{
  QPixmap::toImage();
  return this;
}
