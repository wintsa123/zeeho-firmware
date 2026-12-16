// 功能：iterator：执行赋值操作。
// 名称：operator=
// 地址：0x41b2623a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFrame::iterator::TEMPNAMEPLACEHOLDERVALUE(QTextFrame::iterator const&) */

void __thiscall QTextFrame::iterator::operator=(iterator *this,iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return;
}
