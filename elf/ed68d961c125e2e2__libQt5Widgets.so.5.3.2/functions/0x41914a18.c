// 功能：QPlainTextEdit：设置 BackgroundVisible。
// 名称：setBackgroundVisible
// 地址：0x41914a18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setBackgroundVisible(bool) */

void __thiscall QPlainTextEdit::setBackgroundVisible(QPlainTextEdit *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x1a8);
  if (-((int)((uint)bVar1 << 0x1e) >> 0x1f) == (uint)param_1) {
    return;
  }
  *(byte *)(*(int *)(this + 4) + 0x1a8) = bVar1 & 0xfd | param_1 << 1;
  FUN_4191434a();
  return;
}
