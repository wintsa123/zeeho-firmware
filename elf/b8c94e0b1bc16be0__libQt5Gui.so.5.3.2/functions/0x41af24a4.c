// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af24a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage(QSize const&, QImage::Format) */

QImage * __thiscall
QImage::QImage(QImage *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QImage_41bf1754;
  uVar1 = QImageData::create(param_1,param_3,0,&PTR__QImage_41bf1754,param_4);
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
