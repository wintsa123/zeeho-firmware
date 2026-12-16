// 功能：调用 QWidgetTextControl::cursorPositionChanged 处理状态变化。
// 名称：FUN_4190caac
// 地址：0x4190caac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190caac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  QWidgetTextControl *this;
  QTextCursor *pQVar6;
  undefined4 uVar7;
  QTextCursor aQStack_3c [4];
  int local_38;
  int local_34;

  this = *(QWidgetTextControl **)(param_1 + 4);
  if (*(int *)(param_1 + 0x5c) << 0x1d < 0) {
    QWidgetTextControl::anchorAt((QPointF *)&local_38);
    iVar1 = operator==((QString *)&local_38,(QString *)(param_1 + 0xb4));
    if (iVar1 == 0) {
      QString::operator=((QString *)(param_1 + 0xb4),(QString *)&local_38);
      QWidgetTextControl::linkHovered(this,(QString *)&local_38);
    }
    FUN_4186e0ca((QPointF *)&local_38);
  }
  if ((param_6 << 0x1f < 0) &&
     ((((*(char *)(param_1 + 0x71) != '\0' || (*(int *)(param_1 + 0x5c) << 0x1b < 0)) ||
       (*(char *)(param_1 + 0x72) != '\0')) ||
      ((iVar1 = QTextCursor::hasSelection(), iVar1 != 0 ||
       (iVar1 = QTextCursor::hasSelection(), iVar1 != 0)))))) {
    pQVar6 = (QTextCursor *)(param_1 + 0x48);
    QTextCursor::QTextCursor(aQStack_3c,pQVar6);
    iVar1 = QTextCursor::position();
    if (*(char *)(param_1 + 0x72) == '\0') {
      uVar7 = *param_4;
      iVar2 = (**(code **)(*(int *)this + 0x38))(this,param_4,1);
      iVar3 = FUN_4190a73c(param_1);
      if (iVar3 != 0) {
        pcVar5 = *(code **)(*(int *)this + 0x38);
        FUN_41873984(&local_38,param_1 + 0x74);
        iVar3 = (*pcVar5)(this,&local_38,1);
        if (iVar2 != iVar3) {
          FUN_4190a774(param_1);
          iVar2 = (**(code **)(*(int *)this + 0x38))(this,param_4,1);
          pcVar5 = *(code **)(*(int *)this + 0x38);
          FUN_41873984(&local_38,param_1 + 0x74);
          uVar4 = (*pcVar5)(this,&local_38,1);
          FUN_419095cc(param_1,uVar4,0);
        }
      }
      if (iVar2 != -1) {
        if ((*(char *)(param_1 + 0x71) != '\0') && (*(char *)(param_1 + 0xbf) != '\0')) {
          iVar3 = QTextCursor::hasSelection();
          if (iVar3 == 0) {
            QTextCursor::operator=((QTextCursor *)(param_1 + 0x90),pQVar6);
            QTextCursor::select((QTextCursor *)(param_1 + 0x90),0);
          }
        }
        iVar3 = QTextCursor::hasSelection();
        if (iVar3 == 0) {
          iVar3 = QTextCursor::hasSelection();
          if (iVar3 == 0) {
            if ((*(char *)(param_1 + 0x71) != '\0') && (iVar3 = FUN_4190a73c(param_1), iVar3 == 0))
            {
              QTextCursor::setPosition(pQVar6,iVar2,1);
            }
          }
          else {
            FUN_4190bd54(uVar7,param_1,iVar2);
          }
        }
        else {
          FUN_4190bf2a(param_1,iVar2);
        }
        if (*(int *)(param_1 + 0x5c) << 0x1b < 0) {
          iVar2 = QTextCursor::position();
          if (iVar2 != iVar1) {
            QWidgetTextControl::cursorPositionChanged(this);
          }
          FUN_41909770(param_1);
        }
        else {
          iVar2 = QTextCursor::position();
          if (iVar2 != iVar1) {
            QWidgetTextControl::cursorPositionChanged(this);
            QWidgetTextControl::microFocusChanged(this);
          }
        }
        FUN_4190960e(param_1,1);
        FUN_4190bafc(param_1,aQStack_3c);
      }
    }
    else {
      FUN_4187399e(&local_38,param_4);
      local_38 = local_38 - *(int *)(param_1 + 0x74);
      local_34 = local_34 - *(int *)(param_1 + 0x78);
      if (local_38 < 0) {
        local_38 = -local_38;
      }
      if (local_34 < 0) {
        local_34 = -local_34;
      }
      iVar1 = QApplication::startDragDistance();
      if (iVar1 < local_38 + local_34) {
        FUN_4190ca30(param_1);
      }
    }
    QTextCursor::~QTextCursor(aQStack_3c);
  }
  return;
}
