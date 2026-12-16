// 功能：QPlainTextEdit：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x419163f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::resizeEvent(QResizeEvent*) */

void __thiscall QPlainTextEdit::resizeEvent(QPlainTextEdit *this,QResizeEvent *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 4);
  if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0xc)) {
    FUN_41916374(uVar1);
  }
  FUN_41915e42(uVar1);
  return;
}
