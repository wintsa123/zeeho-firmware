// 功能：构造 QTransform 对象。
// 名称：QTransform
// 地址：0x41ba33f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::QTransform() */

void __thiscall QTransform::QTransform(QTransform *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc00;
  return;
}
