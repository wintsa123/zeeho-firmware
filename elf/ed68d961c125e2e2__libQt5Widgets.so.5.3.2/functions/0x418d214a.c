// 功能：QDateTimeEdit：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418d214a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeEdit::keyPressEvent(QKeyEvent*) */

void __thiscall QDateTimeEdit::keyPressEvent(QDateTimeEdit *this,QKeyEvent *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  QLineEdit *this_00;
  QDateTime *pQVar6;
  int *piVar7;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int local_28;
  int local_24 [2];

  iVar4 = *(int *)(param_1 + 0x18);
  piVar5 = *(int **)(this + 4);
  pQVar6 = (QDateTime *)piVar5[0x71];
  if (iVar4 < 0x1000006) {
    if (0x1000003 < iVar4) {
      (**(code **)(*piVar5 + 0x24))(piVar5,1);
      FUN_418d0e32(piVar5,piVar5[0x71],1);
      param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
      QAbstractSpinBox::editingFinished((QAbstractSpinBox *)this);
      return;
    }
    if (1 < iVar4 + 0xfeffffffU) {
LAB_418d2178:
      iVar4 = FUN_418d0130(piVar5,param_1);
      if (iVar4 != 0) goto LAB_418d22c8;
      local_28 = *(int *)(param_1 + 0x14);
      FUN_4186dff2();
      iVar4 = 0;
      if (*(int *)(local_28 + 4) != 0) {
        local_24[0] = *(int *)(param_1 + 0x14);
        FUN_4186dff2();
        iVar1 = QChar::isPrint((uint)*(ushort *)(local_24[0] + *(int *)(local_24[0] + 0xc)));
        if ((iVar1 != 0) && (uVar2 = QKeyEvent::modifiers(), (uVar2 & 0xddffffff) == 0)) {
          iVar4 = iVar1;
        }
        FUN_4186e0ca(local_24);
      }
      FUN_4186e0ca(&local_28);
LAB_418d21c6:
      QAbstractSpinBox::keyPressEvent((QAbstractSpinBox *)this,param_1);
      if ((iVar4 != 0) &&
         (iVar4 = QLineEdit::hasSelectedText((QLineEdit *)piVar5[0x40]), iVar4 == 0)) {
        uVar3 = QLineEdit::cursorPosition((QLineEdit *)piVar5[0x40]);
        iVar4 = FUN_418d101c(piVar5,uVar3);
        if (iVar4 == -1) {
          (**(code **)(*piVar5 + 0x40))(auStack_30,piVar5);
          local_2c = QLineEdit::cursorPosition((QLineEdit *)piVar5[0x40]);
          iVar4 = (**(code **)(*(int *)this + 200))(this,auStack_30,&local_2c);
          if (iVar4 == 2) {
            if (*(int *)(piVar5[0x75] + (int)pQVar6 * 0x10 + *(int *)(piVar5[0x75] + 0xc) + 8) == 1)
            {
              piVar7 = piVar5 + 0x70;
              iVar4 = QDateTimeParser::sectionMaxSize((int)piVar7);
              iVar1 = QDateTimeParser::sectionSize((int)piVar7);
              if (iVar4 != iVar1) {
                ::QVariant::toDateTime();
                QDateTimeParser::sectionText((int)local_24);
                iVar4 = QDateTimeParser::skipToNextSection((int)piVar7,pQVar6,(QString *)&local_28);
                FUN_4186e0ca(local_24);
                QDateTime::~QDateTime((QDateTime *)&local_28);
                if (iVar4 == 0) goto LAB_418d2298;
              }
            }
            uVar3 = QLineEdit::cursorPosition((QLineEdit *)piVar5[0x40]);
            iVar4 = FUN_418d1230(piVar5,uVar3,1);
            if (-1 < iVar4) {
              piVar5[0x71] = iVar4;
            }
          }
LAB_418d2298:
          FUN_4186e0ca(auStack_30);
        }
        if ((QDateTime *)piVar5[0x71] != pQVar6) {
          FUN_418d0e32(piVar5,(QDateTime *)piVar5[0x71],0);
        }
      }
      iVar4 = FUN_418c1466(piVar5);
      if (iVar4 == 0) {
        return;
      }
      goto LAB_418d22f6;
    }
  }
  else {
    if ((iVar4 != 0x1000012) && (iVar4 != 0x1000014)) goto LAB_418d2178;
LAB_418d22c8:
    if ((*(int *)(param_1 + 0x18) == 0x1000012) || (*(int *)(param_1 + 0x18) == 0x1000014)) {
      uVar2 = QKeyEvent::modifiers();
      iVar4 = 0;
      if ((uVar2 & 0x4000000) == 0) goto LAB_418d21c6;
    }
  }
  param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
  iVar4 = FUN_418c1466(piVar5);
  if (iVar4 == 0) {
    uVar2 = 0;
    if ((*(uint *)(param_1 + 0x18) & 0xffffffef) != 0x1000002) {
      if (*(uint *)(param_1 + 0x18) == 0x1000001) {
        uVar2 = QKeyEvent::modifiers();
        uVar2 = ((uVar2 ^ 0x2000000) & 0x3ffffff) >> 0x19;
      }
      else {
        uVar2 = 1;
      }
    }
    if (*(int *)(param_1 + 0x18) + 0xfeffffffU < 2) {
      return;
    }
    (**(code **)(*(int *)this + 0xc4))(this,uVar2);
    return;
  }
LAB_418d22f6:
  this_00 = (QLineEdit *)piVar5[0x40];
  iVar4 = QLineEdit::cursorPosition(this_00);
  QLineEdit::setSelection(this_00,iVar4,0);
  return;
}
