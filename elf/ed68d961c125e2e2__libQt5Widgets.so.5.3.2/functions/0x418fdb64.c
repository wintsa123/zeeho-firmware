// 功能：QTextEdit：显示 Event。
// 名称：showEvent
// 地址：0x418fdb64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::showEvent(QShowEvent*) */

void QTextEdit::showEvent(QShowEvent *param_1)

{
  int iVar1;
  undefined4 *local_14 [2];

  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(*(int *)(iVar1 + 0x1b8) + 4) == 0) {
    if ((int)((uint)*(byte *)(iVar1 + 0x1b0) << 0x1d) < 0) {
      *(byte *)(iVar1 + 0x1b0) = *(byte *)(iVar1 + 0x1b0) & 0xfb;
      ensureCursorVisible((QTextEdit *)param_1);
    }
  }
  else {
    scrollToAnchor((QString *)param_1);
    local_14[0] = *(undefined4 **)(iVar1 + 0x1b8);
    if (local_14[0] != &QArrayData::shared_null) {
      *(undefined4 **)(iVar1 + 0x1b8) = &QArrayData::shared_null;
      FUN_4186e0ca(local_14);
    }
    *(byte *)(iVar1 + 0x1b0) = *(byte *)(iVar1 + 0x1b0) & 0xfb;
  }
  return;
}
