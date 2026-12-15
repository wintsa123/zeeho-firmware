// 功能：QTextEdit：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418fc480
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::keyPressEvent(QKeyEvent*) */

void QTextEdit::keyPressEvent(QKeyEvent *param_1)

{
  short sVar1;
  int iVar2;
  int in_r1;
  int iVar3;
  QKeyEvent *pQStack_20;
  int local_1c [2];

  iVar3 = *(int *)(param_1 + 4);
  pQStack_20 = param_1;
  QWidgetTextControl::textCursor();
  local_1c[0] = *(int *)(in_r1 + 0x14);
  FUN_4186dff2();
  iVar2 = QTextCursor::atBlockStart();
  if ((((iVar2 == 0) || (-1 < *(int *)(iVar3 + 400) << 0x1f)) || (*(int *)(local_1c[0] + 4) != 1))
     || (((sVar1 = *(short *)(local_1c[0] + *(int *)(local_1c[0] + 0xc)), sVar1 != 0x2d &&
          (sVar1 != 0x2a)) || (iVar2 = QTextCursor::currentList(), iVar2 != 0)))) {
    FUN_4186e0ca(local_1c);
    QTextCursor::~QTextCursor((QTextCursor *)&pQStack_20);
    FUN_418fe74e(iVar3);
  }
  else {
    FUN_418fc3c0(iVar3);
    *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
    FUN_4186e0ca(local_1c);
    QTextCursor::~QTextCursor((QTextCursor *)&pQStack_20);
  }
  return;
}
