// 功能：构造 QImage 对象。
// 名称：QImage
// 地址：0x41af2464
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::QImage(int, int, QImage::Format) */

QImage * __thiscall
QImage::QImage(QImage *this,QImage *param_1,undefined4 param_2,undefined4 param_4)

{
  undefined4 uVar1;
  QImage *local_20;
  QImage *pQStack_1c;

  local_20 = this;
  pQStack_1c = param_1;
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QImage_41bf1754;
  local_20 = param_1;
  pQStack_1c = (QImage *)param_2;
  uVar1 = QImageData::create(&local_20,param_4,0);
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
