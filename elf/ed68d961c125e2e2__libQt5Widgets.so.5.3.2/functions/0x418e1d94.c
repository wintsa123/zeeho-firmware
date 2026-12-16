// 功能：QLineEdit：设置 CursorPosition。
// 名称：setCursorPosition
// 地址：0x418e1d94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setCursorPosition(int) */

void __thiscall QLineEdit::setCursorPosition(QLineEdit *this,int param_1)

{
  if (*(int *)(*(int *)(*(QWidgetLineControl **)(*(int *)(this + 4) + 0x100) + 8) + 4) < param_1) {
    return;
  }
  QWidgetLineControl::moveCursor
            (*(QWidgetLineControl **)(*(int *)(this + 4) + 0x100),param_1 & ~(param_1 >> 0x1f),false
            );
  return;
}
