// 功能：构造 QLinearGradient 对象。
// 名称：QLinearGradient
// 地址：0x41b5e51e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLinearGradient::QLinearGradient() */

QLinearGradient * __thiscall QLinearGradient::QLinearGradient(QLinearGradient *this)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0x3f800000;
  return this;
}
