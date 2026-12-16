// 功能：ScreenInterface：初始化 ui_palette_color。
// 名称：init_ui_palette_color
// 地址：0x175d18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::init_ui_palette_color() */

void __thiscall ScreenInterface::init_ui_palette_color(ScreenInterface *this)

{
  undefined4 uVar1;
  QColor aQStack_20 [16];

  QColor::QColor(aQStack_20,3);
  QPalette::setColor((QPalette *)(this + 0x1c),5,0,aQStack_20);
  uVar1 = 0xff;
  QColor::setRgb((int)aQStack_20,0x39,0xb5,0x4a);
  QPalette::setColor((QPalette *)(this + 0x24),5,0,aQStack_20,uVar1);
  uVar1 = 0xff;
  QColor::setRgb((int)aQStack_20,0xff,0,0);
  QPalette::setColor((QPalette *)(this + 0x2c),5,0,aQStack_20,uVar1);
  return;
}
