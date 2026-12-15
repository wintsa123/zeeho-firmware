// 功能：实现 processKeyEvent：解析输入并执行相应处理流程；调用 QWidgetLineControl::processKeyEvent、hasAcceptableInput、fixup、accepted、editingFinished，操作全局量 LAB_419107bc、LAB_41910874，根据条件分支处理，读写参数对象字段。
// 名称：processKeyEvent
// 地址：0x41910792
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::processKeyEvent(QKeyEvent*) */

void QWidgetLineControl::processKeyEvent(QKeyEvent *param_1)

{
  QKeyEvent QVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int in_r1;
  undefined4 uVar5;
  bool bVar6;
  byte bVar7;
  QKeyEvent *pQVar8;
  int local_1c [2];

  if (*(int *)(in_r1 + 0x18) + 0xfefffffcU < 2) {
    iVar3 = hasAcceptableInput((QWidgetLineControl *)param_1,(QString *)(param_1 + 8));
    if ((iVar3 != 0) || (iVar3 = fixup(), iVar3 != 0)) {
      accepted((QWidgetLineControl *)param_1);
      editingFinished((QWidgetLineControl *)param_1);
    }
LAB_419107bc:
    bVar7 = *(byte *)(in_r1 + 10) & 0xfb;
  }
  else {
    pQVar8 = param_1;
    local_1c[0] = in_r1;
    if ((((((byte)param_1[0x24] & 0x3f) >> 4 == 3) && (*(int *)(param_1 + 0x8c) == 0)) &&
        (param_1[0x88] == (QKeyEvent)0x0)) && (-1 < (int)((uint)(byte)param_1[0x24] << 0x1d))) {
      local_1c[0] = *(int *)(in_r1 + 0x14);
      FUN_4186dff2();
      bVar6 = false;
      if ((*(int *)(local_1c[0] + 4) != 0) &&
         (uVar4 = QKeyEvent::modifiers(), (uVar4 & 0x4000000) == 0)) {
        bVar6 = true;
      }
      FUN_4186e0ca((QString *)local_1c);
      if (bVar6) {
        updatePasswordEchoEditing((QWidgetLineControl *)param_1,true);
        clear((QWidgetLineControl *)param_1);
      }
    }
    QTextLayout::cursorMoveStyle();
    if ((*(int *)(param_1 + 0x90) == 1) &&
       ((*(int *)(in_r1 + 0x18) == 0x1000013 || (*(int *)(in_r1 + 0x18) == 0x1000015)))) {
      uVar4 = QKeyEvent::modifiers();
      if ((int)(uVar4 << 6) < 0) {
        if (((uVar4 & 0xdfffffff) == 0xa000000) || ((uVar4 & 0xdbffffff) == 0x2000000)) {
          iVar3 = *(int *)(in_r1 + 0x18);
          if (iVar3 != 0x1000013) {
            uVar5 = 1;
            goto LAB_41910874;
          }
          bVar6 = true;
LAB_4191085a:
          moveCursor((QWidgetLineControl *)param_1,0,bVar6);
        }
      }
      else if (((uVar4 & 0xdfffffff) == 0x8000000) || ((uVar4 & 0xdbffffff) == 0)) {
        iVar3 = *(int *)(in_r1 + 0x18);
        if (iVar3 == 0x1000013) {
          bVar6 = false;
          goto LAB_4191085a;
        }
        uVar5 = 0;
LAB_41910874:
        FUN_41910df0(param_1,uVar5,uVar4 << 6,iVar3,pQVar8);
      }
      bVar7 = 1;
    }
    else {
      bVar7 = 0;
    }
    uVar4 = QKeyEvent::modifiers();
    if ((uVar4 & 0x4000000) == 0) {
      if (*(int *)(in_r1 + 0x18) != 0x1000003) goto LAB_419108fe;
      bVar7 = (byte)param_1[0x24] & 4;
      if (((byte)param_1[0x24] & 4) == 0) {
        backspace((QWidgetLineControl *)param_1);
      }
      else {
        bVar7 = 0;
      }
    }
    else if (*(int *)(in_r1 + 0x18) == 0x1000003) {
      bVar7 = (byte)param_1[0x24] & 4;
      if (((byte)param_1[0x24] & 4) == 0) {
        iVar3 = QTextLayout::previousCursorPosition
                          (param_1 + 0x84,*(undefined4 *)(param_1 + 0x14),1);
        moveCursor((QWidgetLineControl *)param_1,iVar3,true);
        del((QWidgetLineControl *)param_1);
      }
      else {
        bVar7 = 0;
      }
    }
    else {
LAB_419108fe:
      bVar7 = bVar7 ^ 1;
    }
    iVar3 = *(int *)(in_r1 + 0x18);
    if ((iVar3 == 0x1000059) || (iVar3 == 0x1000060)) {
      if ((uint)(iVar3 != 0x1000059) != *(uint *)(param_1 + 0x20)) {
        *(uint *)(param_1 + 0x20) = (uint)(iVar3 != 0x1000059);
        updateDisplayText((QWidgetLineControl *)param_1,false);
      }
    }
    else if (bVar7 != 0) {
      QVar1 = param_1[0x24];
      if (((byte)QVar1 & 4) == 0) {
        local_1c[0] = *(int *)(in_r1 + 0x14);
        FUN_4186dff2();
        if (*(int *)(local_1c[0] + 4) != 0) {
          uVar2 = FUN_4190e958(local_1c[0],(byte)QVar1 & 4);
          iVar3 = QChar::isPrint((uint)uVar2);
          if (iVar3 != 0) {
            insert((QWidgetLineControl *)param_1,(QString *)local_1c);
            *(byte *)(in_r1 + 10) = *(byte *)(in_r1 + 10) | 4;
            FUN_4186e0ca((QString *)local_1c);
            return;
          }
        }
        FUN_4186e0ca((QString *)local_1c);
      }
      goto LAB_419107bc;
    }
    bVar7 = *(byte *)(in_r1 + 10) | 4;
  }
  *(byte *)(in_r1 + 10) = bVar7;
  return;
}
