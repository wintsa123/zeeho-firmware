// 功能：构造 QStyleOption 对象。
// 名称：QStyleOption
// 地址：0x418990a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleOption::QStyleOption(QStyleOption const&) */

QStyleOption * __thiscall QStyleOption::QStyleOption(QStyleOption *this,QStyleOption *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(this + 0x18) = uVar2;
  *(undefined4 *)(this + 0x1c) = uVar3;
  QFontMetrics::QFontMetrics((QFontMetrics *)(this + 0x20),(QFontMetrics *)(param_1 + 0x20));
  QPalette::QPalette((QPalette *)(this + 0x24),(QPalette *)(param_1 + 0x24));
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
