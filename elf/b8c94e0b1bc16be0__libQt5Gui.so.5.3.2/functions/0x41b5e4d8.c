// 功能：构造 QGradient 对象。
// 名称：QGradient
// 地址：0x41b5e4d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGradient::QGradient() */

void __thiscall QGradient::QGradient(QGradient *this)

{
  *(undefined4 *)this = 3;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}
