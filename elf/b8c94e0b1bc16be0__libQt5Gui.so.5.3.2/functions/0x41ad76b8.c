// 功能：构造 QAccessibleApplication 对象。
// 名称：QAccessibleApplication
// 地址：0x41ad76b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleApplication::QAccessibleApplication() */

QAccessibleApplication * __thiscall
QAccessibleApplication::QAccessibleApplication(QAccessibleApplication *this)

{
  QAccessibleObject::QAccessibleObject((QAccessibleObject *)this,QCoreApplication::self);
  *(undefined ***)this = &PTR_FUN_41ad7880_1_41bf08f0;
  return this;
}
