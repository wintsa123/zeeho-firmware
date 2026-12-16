// 功能：QLabel：设置 Selection。
// 名称：setSelection
// 地址：0x418decb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setSelection(int, int) */

void __thiscall QLabel::setSelection(QLabel *this,int param_1,int param_2)

{
  int iVar1;
  int iStack_1c;
  int iStack_18;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x164) != 0) {
    iStack_1c = param_1;
    iStack_18 = param_2;
    FUN_418dec6c(iVar1);
    QWidgetTextControl::textCursor();
    QTextCursor::setPosition((QTextCursor *)&iStack_1c,param_1,0);
    QTextCursor::setPosition((QTextCursor *)&iStack_1c,param_1 + param_2,1);
    QWidgetTextControl::setTextCursor
              (*(QWidgetTextControl **)(iVar1 + 0x164),(QTextCursor *)&iStack_1c);
    QTextCursor::~QTextCursor((QTextCursor *)&iStack_1c);
  }
  return;
}
