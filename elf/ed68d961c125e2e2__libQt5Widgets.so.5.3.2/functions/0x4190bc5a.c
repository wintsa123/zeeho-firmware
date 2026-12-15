// 功能：实现 undo：处理相关业务逻辑；调用 QWidgetTextControl::undo、FUN_4190e36e、QTextCursor::position、QTextDocument::undo、cursorPositionChanged，根据条件分支处理，返回处理结果。
// 名称：undo
// 地址：0x4190bc5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::undo() */

void __thiscall QWidgetTextControl::undo(QWidgetTextControl *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  FUN_4190e36e(iVar2);
  iVar1 = QTextCursor::position();
  QTextDocument::undo(*(QTextCursor **)(iVar2 + 0x40));
  iVar2 = QTextCursor::position();
  if (iVar2 != iVar1) {
    cursorPositionChanged(this);
  }
  microFocusChanged(this);
                    /* WARNING: Could not recover jumptable at 0x4190bc9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
