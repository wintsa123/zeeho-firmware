// 功能：构造 QColor 对象。
// 名称：QColor
// 地址：0x41b5fe98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::QColor(unsigned int) */

void __thiscall QColor::QColor(QColor *this,uint param_1)

{
  *(undefined4 *)this = 1;
  *(undefined2 *)(this + 4) = 0xffff;
  *(short *)(this + 6) =
       (short)((param_1 & 0xffffff) >> 0x10) + (short)(((param_1 & 0xffffff) >> 0x10) << 8);
  *(ushort *)(this + 8) = ((ushort)(param_1 >> 8) & 0xff) + ((ushort)param_1 & 0xff00);
  *(short *)(this + 10) = (short)(param_1 & 0xff) + (short)((param_1 & 0xff) << 8);
  *(undefined2 *)(this + 0xc) = 0;
  return;
}
