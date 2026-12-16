// 功能：调用 QWidgetTextControl::cursorPositionChanged 处理状态变化。
// 名称：FUN_4190c85c
// 地址：0x4190c85c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190c85c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  QWidgetTextControl *this;
  QTextCursor aQStack_38 [4];
  int local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  this = *(QWidgetTextControl **)(param_1 + 4);
  QTextCursor::QTextCursor(aQStack_38,(QTextCursor *)(param_1 + 0x48));
  iVar1 = QTextCursor::position();
  if ((*(char *)(param_1 + 0x72) != '\0') && ((param_3 & 1) != 0)) {
    *(undefined1 *)(param_1 + 0x71) = 0;
    FUN_419095a8(param_1,param_4);
    QTextCursor::clearSelection();
    FUN_4190960e(param_1,0);
  }
  if (*(char *)(param_1 + 0x71) != '\0') {
    *(undefined1 *)(param_1 + 0x71) = 0;
  }
  FUN_4190bafc(param_1,aQStack_38);
  iVar2 = QTextCursor::position();
  if (iVar2 != iVar1) {
    QWidgetTextControl::cursorPositionChanged(this);
    QWidgetTextControl::microFocusChanged(this);
  }
  if ((*(int *)(param_1 + 0x5c) << 0x1d < 0) && ((param_3 & 1) != 0)) {
    QWidgetTextControl::anchorAt((QPointF *)&local_34);
    if ((*(int *)(local_34 + 4) != 0) &&
       (((iVar1 = QTextCursor::hasSelection(), iVar1 == 0 ||
         ((iVar1 = operator==((QString *)&local_34,(QString *)(param_1 + 0xb8)), iVar1 != 0 &&
          (*(char *)(param_1 + 0xbc) != '\0')))) &&
        (iVar1 = (**(code **)(*(int *)this + 0x38))(this,param_4,0), iVar1 != -1)))) {
      QTextCursor::setPosition((QTextCursor *)(param_1 + 0x48),iVar1,0);
      local_30 = *(undefined4 *)(param_1 + 0xb8);
      FUN_4186dff2();
      local_2c[0] = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 **)(param_1 + 0xb8) = &QArrayData::shared_null;
      FUN_4186e0ca(local_2c);
      local_2c[0] = local_30;
      FUN_4186dff2();
      FUN_4190c400(param_1,local_2c);
      FUN_4186e0ca(local_2c);
      FUN_4186e0ca(&local_30);
    }
    FUN_4186e0ca((QPointF *)&local_34);
  }
  QTextCursor::~QTextCursor(aQStack_38);
  return;
}
