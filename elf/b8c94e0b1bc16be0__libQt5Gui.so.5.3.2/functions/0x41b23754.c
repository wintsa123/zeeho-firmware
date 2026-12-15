// 功能：QTextFormat：执行赋值操作。
// 名称：operator=
// 地址：0x41b23754
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::TEMPNAMEPLACEHOLDERVALUE(QTextFormat const&) */

QTextFormat * __thiscall QTextFormat::operator=(QTextFormat *this,QTextFormat *param_1)

{
  FUN_41b24f20();
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
