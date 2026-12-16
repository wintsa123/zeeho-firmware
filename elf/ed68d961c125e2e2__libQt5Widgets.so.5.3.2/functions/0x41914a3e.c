// 功能：QPlainTextEdit：设置 CenterOnScroll。
// 名称：setCenterOnScroll
// 地址：0x41914a3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::setCenterOnScroll(bool) */

void __thiscall QPlainTextEdit::setCenterOnScroll(QPlainTextEdit *this,bool param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)(this + 4) + 0x1a8);
  if (-((int)((uint)bVar1 << 0x1d) >> 0x1f) != (uint)param_1) {
    *(byte *)(*(int *)(this + 4) + 0x1a8) = bVar1 & 0xfb | param_1 << 2;
  }
  return;
}
