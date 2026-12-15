// 功能：QWidgetResizeHandler：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x4190743c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetResizeHandler::keyPressEvent(QKeyEvent*) */

void QWidgetResizeHandler::keyPressEvent(QKeyEvent *param_1)

{
  int iVar1;
  uint uVar2;
  int in_r1;
  int in_r2;
  int in_r3;
  int iVar3;
  undefined4 uVar4;
  QCursor *pQVar5;
  int iVar6;
  bool bVar7;
  QCursor aQStack_24 [4];
  int local_20;
  int iStack_1c;

  local_20 = in_r2;
  iStack_1c = in_r3;
  if (((-1 < (int)((uint)(byte)param_1[0x30] << 0x1e)) || (*(int *)(param_1 + 0x20) != 9)) &&
     (iVar1 = FUN_419079a4(param_1), iVar1 == 0)) {
    return;
  }
  uVar2 = QKeyEvent::modifiers();
  if ((uVar2 & 0x4000000) == 0) {
    iVar1 = 8;
  }
  else {
    iVar1 = 1;
  }
  QCursor::pos();
  iVar3 = *(int *)(in_r1 + 0x18);
  if (0x1000015 < iVar3) {
    return;
  }
  if (iVar3 < 0x1000004) {
    if ((iVar3 != 0x20) && (iVar3 != 0x1000000)) {
      return;
    }
switchD_419074aa_caseD_1000004:
    param_1[0x30] = (QKeyEvent)((byte)param_1[0x30] & 0xfd);
    QWidget::releaseMouse(*(QWidget **)(param_1 + 8));
    QWidget::releaseKeyboard(*(QWidget **)(param_1 + 8));
    param_1[0x30] = (QKeyEvent)((byte)param_1[0x30] & 0xfe);
  }
  else {
    iVar6 = local_20;
    switch(iVar3) {
    case 0x1000004:
    case 0x1000005:
      goto switchD_419074aa_caseD_1000004;
    default:
      goto switchD_419074aa_caseD_1000006;
    case 0x1000012:
      iVar3 = QApplication::desktop();
      local_20 = local_20 - iVar1;
      if (local_20 <= *(int *)(*(int *)(iVar3 + 0x14) + 0x10)) {
        if ((*(uint *)(param_1 + 0x20) & 0xfffffffd) == 1) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x10) - iVar1;
          iVar1 = -iVar1;
          *(int *)(param_1 + 0x10) = iVar3;
        }
        *(int *)(param_1 + 0x18) = iVar1 + *(int *)(param_1 + 0x18);
      }
      iVar1 = FUN_419079a4(param_1);
      if ((iVar1 != 0) && (DAT_41a3a630 == '\0')) {
        uVar4 = 1;
        DAT_41a3a630 = '\x01';
        if (*(int *)(param_1 + 0x20) == 2) {
LAB_4190753e:
          uVar4 = 3;
          goto LAB_41907546;
        }
        iVar6 = local_20;
        iVar1 = iStack_1c;
        if (*(int *)(param_1 + 0x20) == 4) goto LAB_41907546;
LAB_419075e0:
        setMouseCursor((QWidgetResizeHandler *)param_1,*(undefined4 *)(param_1 + 0x20));
        pQVar5 = *(QCursor **)(param_1 + 8);
        QWidget::cursor();
        QWidget::grabMouse(pQVar5);
        QCursor::~QCursor(aQStack_24);
        local_20 = iVar6;
        iStack_1c = iVar1;
      }
      break;
    case 0x1000013:
      iVar3 = QApplication::desktop();
      iStack_1c = iStack_1c - iVar1;
      if (iStack_1c <= *(int *)(*(int *)(iVar3 + 0x14) + 0x14)) {
        if ((*(int *)(param_1 + 0x20) == 1) || (*(int *)(param_1 + 0x20) == 4)) {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar1;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x14) - iVar1;
          iVar1 = -iVar1;
          *(int *)(param_1 + 0x14) = iVar3;
        }
        *(int *)(param_1 + 0x1c) = iVar1 + *(int *)(param_1 + 0x1c);
      }
      iVar1 = FUN_419079a4(param_1);
      if ((iVar1 != 0) && (DAT_41a3a631 == '\0')) {
        DAT_41a3a631 = '\x01';
        if (*(int *)(param_1 + 0x20) == 3) {
          *(undefined4 *)(param_1 + 0x20) = 1;
          iVar1 = iStack_1c;
        }
        else {
          bVar7 = *(int *)(param_1 + 0x20) == 2;
LAB_4190759a:
          iVar6 = local_20;
          iVar1 = iStack_1c;
          if (bVar7) {
            uVar4 = 4;
            goto LAB_41907546;
          }
        }
        goto LAB_419075e0;
      }
      break;
    case 0x1000014:
      iVar3 = QApplication::desktop();
      local_20 = local_20 + iVar1;
      if (*(int *)(*(int *)(iVar3 + 0x14) + 0x18) <= local_20) {
        if ((*(int *)(param_1 + 0x20) == 4) || (*(int *)(param_1 + 0x20) == 2)) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x10) - iVar1;
          iVar1 = -iVar1;
          *(int *)(param_1 + 0x10) = iVar3;
        }
        *(int *)(param_1 + 0x18) = iVar1 + *(int *)(param_1 + 0x18);
      }
      iVar1 = FUN_419079a4(param_1);
      if ((iVar1 != 0) && (DAT_41a3a630 == '\0')) {
        DAT_41a3a630 = '\x01';
        if (*(int *)(param_1 + 0x20) != 3) {
          bVar7 = *(int *)(param_1 + 0x20) == 1;
          goto LAB_4190759a;
        }
LAB_4190758c:
        uVar4 = 2;
LAB_41907546:
        *(undefined4 *)(param_1 + 0x20) = uVar4;
        iVar6 = local_20;
        iVar1 = iStack_1c;
        goto LAB_419075e0;
      }
      break;
    case 0x1000015:
      iVar3 = QApplication::desktop();
      iStack_1c = iStack_1c + iVar1;
      if (*(int *)(*(int *)(iVar3 + 0x14) + 0x1c) <= iStack_1c) {
        if (*(int *)(param_1 + 0x20) - 2U < 2) {
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar1;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x14) - iVar1;
          iVar1 = -iVar1;
          *(int *)(param_1 + 0x14) = iVar3;
        }
        *(int *)(param_1 + 0x1c) = iVar1 + *(int *)(param_1 + 0x1c);
      }
      iVar1 = FUN_419079a4(param_1);
      if ((iVar1 != 0) && (DAT_41a3a631 == '\0')) {
        DAT_41a3a631 = '\x01';
        if (*(int *)(param_1 + 0x20) == 1) goto LAB_4190753e;
        iVar1 = iStack_1c;
        if (*(int *)(param_1 + 0x20) == 4) goto LAB_4190758c;
        goto LAB_419075e0;
      }
    }
  }
  QCursor::setPos(local_20,iStack_1c);
switchD_419074aa_caseD_1000006:
  return;
}
