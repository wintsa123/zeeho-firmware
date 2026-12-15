// 功能：实现 cursorForward：处理相关业务逻辑；调用 QLineEdit::cursorForward、QTextLayout::cursorMoveStyle、QTextLayout::leftCursorPosition、QTextLayout::previousCursorPosition、QTextLayout::rightCursorPosition，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cursorForward
// 地址：0x418e1dca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::cursorForward(bool, int) */

void __thiscall QLineEdit::cursorForward(QLineEdit *this,bool param_1,int param_2)

{
  QWidgetLineControl *this_00;
  int iVar1;
  int iVar2;
  bool bVar3;

  this_00 = *(QWidgetLineControl **)(*(int *)(this + 4) + 0x100);
  iVar2 = *(int *)(this_00 + 0x14);
  if (param_2 < 1) {
    if (param_2 != 0) {
      while (param_2 = param_2 + 1, param_2 != 1) {
        iVar1 = QTextLayout::cursorMoveStyle();
        if (iVar1 == 1) {
          iVar2 = QTextLayout::leftCursorPosition((int)(this_00 + 0x84));
        }
        else {
          iVar2 = QTextLayout::previousCursorPosition(this_00 + 0x84,iVar2,0);
        }
      }
    }
  }
  else {
    while (bVar3 = param_2 != 0, param_2 = param_2 + -1, bVar3) {
      iVar1 = QTextLayout::cursorMoveStyle();
      if (iVar1 == 1) {
        iVar2 = QTextLayout::rightCursorPosition((int)(this_00 + 0x84));
      }
      else {
        iVar2 = QTextLayout::nextCursorPosition(this_00 + 0x84,iVar2,0);
      }
    }
  }
  QWidgetLineControl::moveCursor(this_00,iVar2,param_1);
  return;
}
