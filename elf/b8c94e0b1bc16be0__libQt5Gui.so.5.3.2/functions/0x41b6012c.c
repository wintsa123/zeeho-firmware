// 功能：QColor：设置 Rgb。
// 名称：setRgb
// 地址：0x41b6012c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setRgb(unsigned int) */

void __thiscall QColor::setRgb(QColor *this,uint param_1)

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
