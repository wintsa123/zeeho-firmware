// 功能：QLabel：设置 Indent。
// 名称：setIndent
// 地址：0x418deada
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setIndent(int) */

void __thiscall QLabel::setIndent(QLabel *this,int param_1)

{
  *(short *)(*(int *)(this + 4) + 0x15a) = (short)param_1;
  FUN_418dea3e();
  return;
}
