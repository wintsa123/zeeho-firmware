// 功能：构造 QConicalGradient 对象。
// 名称：QConicalGradient
// 地址：0x41b5e8bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QConicalGradient::QConicalGradient() */

QConicalGradient * __thiscall QConicalGradient::QConicalGradient(QConicalGradient *this)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
