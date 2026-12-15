// 功能：调用 QWidgetTextControl::cursorPositionChanged 处理状态变化。
// 名称：FUN_4190c2f0
// 地址：0x4190c2f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190c2f0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  QObject *pQVar2;
  int iVar3;
  undefined4 uVar4;
  QWidgetTextControl *this;
  QTextCursor *pQVar5;
  QTextCursor aQStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  if ((param_3 == 1) && (*(int *)(param_1 + 0x5c) << 0x1f < 0)) {
    pQVar5 = (QTextCursor *)(param_1 + 0x48);
    *(undefined1 *)(param_1 + 0x72) = 0;
    this = *(QWidgetTextControl **)(param_1 + 4);
    FUN_4190a774();
    QTextCursor::QTextCursor(aQStack_34,pQVar5);
    FUN_419095a8(param_1,param_4);
    FUN_41908da2(auStack_30,pQVar5);
    if ((local_2c == 0) || (iVar3 = QTextLine::textLength(), iVar3 == 0)) {
      bVar1 = false;
    }
    else {
      QTextCursor::select(pQVar5,0);
      bVar1 = true;
    }
    FUN_4190bafc(param_1,aQStack_34);
    *(undefined1 *)(param_1 + 0x4c) = 0;
    QTextCursor::operator=((QTextCursor *)(param_1 + 0x90),pQVar5);
    uVar4 = param_4[1];
    *(undefined4 *)(param_1 + 0x68) = *param_4;
    *(undefined4 *)(param_1 + 0x6c) = uVar4;
    pQVar2 = (QObject *)QApplication::doubleClickInterval();
    QBasicTimer::start(param_1 + 100,pQVar2);
    if (bVar1) {
      FUN_4190960e(param_1,0);
      QWidgetTextControl::cursorPositionChanged(this);
    }
    QTextCursor::~QTextCursor(aQStack_34);
  }
  else {
    *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
  }
  return;
}
