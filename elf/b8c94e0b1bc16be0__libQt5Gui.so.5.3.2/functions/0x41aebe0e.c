// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aebe0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette(Qt::GlobalColor) */

QPalette * __thiscall QPalette::QPalette(QPalette *this,undefined4 param_2)

{
  QColor aQStack_20 [20];

  init(this);
  QColor::QColor(aQStack_20,param_2);
  FUN_41aebb9c(this,aQStack_20);
  return this;
}
