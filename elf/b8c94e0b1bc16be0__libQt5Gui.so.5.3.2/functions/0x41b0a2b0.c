// 功能：QFont：执行赋值操作。
// 名称：operator=
// 地址：0x41b0a2b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::TEMPNAMEPLACEHOLDERVALUE(QFont const&) */

QFont * __thiscall QFont::operator=(QFont *this,QFont *param_1)

{
  FUN_41b0be7a(this,*(undefined4 *)param_1);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
