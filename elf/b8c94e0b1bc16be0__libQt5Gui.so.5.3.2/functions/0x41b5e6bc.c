// 功能：构造 QRadialGradient 对象。
// 名称：QRadialGradient
// 地址：0x41b5e6bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadialGradient::QRadialGradient() */

QRadialGradient * __thiscall QRadialGradient::QRadialGradient(QRadialGradient *this)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x3f800000;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return this;
}
