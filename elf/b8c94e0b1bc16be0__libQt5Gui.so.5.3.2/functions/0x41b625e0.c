// 功能：构造 QColor 对象。
// 名称：QColor
// 地址：0x41b625e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::QColor(Qt::GlobalColor) */

QColor * __thiscall QColor::QColor(QColor *this,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(&DAT_41bd02b8 + param_2 * 4);
  setRgb(this,(uVar1 & 0xffffff) >> 0x10,(uVar1 & 0xffff) >> 8,uVar1 & 0xff,uVar1 >> 0x18);
  return this;
}
