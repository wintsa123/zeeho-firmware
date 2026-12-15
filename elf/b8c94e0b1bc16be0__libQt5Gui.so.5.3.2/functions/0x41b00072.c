// 功能：构造 QIcon 对象。
// 名称：QIcon
// 地址：0x41b00072
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::QIcon(QIconEngine*) */

QIcon * __thiscall QIcon::QIcon(QIcon *this,QIconEngine *param_1)

{
  undefined4 *extraout_r2;

  operator_new(0x10);
  FUN_41afffb8();
  *(undefined4 **)this = extraout_r2;
  *extraout_r2 = param_1;
  return this;
}
