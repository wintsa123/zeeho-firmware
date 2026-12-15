// 功能：调用 QWidgetLineControl::emitCursorPositionChanged 处理状态变化。
// 名称：inputMethodEvent
// 地址：0x418e21e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::inputMethodEvent(QInputMethodEvent*) */

void __thiscall QLineEdit::inputMethodEvent(QLineEdit *this,QInputMethodEvent *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  QWidgetLineControl *this_00;
  int iVar4;
  int *piVar5;
  uint uVar6;
  QTextFormat *pQVar7;
  undefined4 *puVar8;
  void *pvVar9;
  bool bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iStack_68;
  int iStack_60;
  uint *puStack_4c;
  QTextFormat aQStack_48 [8];
  QTextFormat aQStack_40 [8];
  int iStack_38;
  int iStack_34;
  QTextCharFormat aQStack_30 [24];

  iVar13 = *(int *)(this + 4);
  if ((int)((uint)*(byte *)(*(int *)(iVar13 + 0x100) + 0x24) << 0x1d) < 0) {
    param_1[10] = (QInputMethodEvent)((byte)param_1[10] & 0xfb);
    return;
  }
  iVar3 = echoMode(this);
  if (((iVar3 == 3) && (*(int *)(*(int *)(iVar13 + 0x100) + 0x8c) == 0)) &&
     (*(char *)(*(int *)(iVar13 + 0x100) + 0x88) == '\0')) {
    FUN_418e09d8(iVar13,1);
    clear(this);
  }
  this_00 = *(QWidgetLineControl **)(iVar13 + 0x100);
  if (*(int *)(*(int *)(param_1 + 0x14) + 4) == 0) {
    QTextLayout::preeditAreaText();
    iVar13 = ::operator==((QString *)(param_1 + 0xc),(QString *)&iStack_38);
    if (iVar13 == 0) {
      bVar10 = true;
    }
    else if (*(int *)(param_1 + 0x1c) < 1) {
      bVar10 = false;
    }
    else {
      bVar10 = true;
    }
    FUN_4186e0ca((QString *)&iStack_38);
    if (!bVar10) {
      iStack_60 = -1;
      bVar10 = false;
      goto LAB_419102d0;
    }
  }
  iStack_60 = *(int *)(this_00 + 0x74);
  if (((((byte)this_00[0x24] & 0x3f) >> 4 == 3) && (*(int *)(this_00 + 0x8c) == 0)) &&
     (this_00[0x88] == (QWidgetLineControl)0x0)) {
    QWidgetLineControl::updatePasswordEchoEditing(this_00,true);
    *(undefined4 *)(this_00 + 0x7c) = 0;
    *(undefined4 *)(this_00 + 0x80) = *(undefined4 *)(*(int *)(this_00 + 8) + 4);
  }
  QWidgetLineControl::removeSelectedText(this_00);
  bVar10 = true;
LAB_419102d0:
  iVar13 = *(int *)(param_1 + 0x18);
  uVar11 = *(uint *)(this_00 + 0x14);
  if (iVar13 < 1) {
    iVar4 = *(int *)(param_1 + 0x1c);
    iVar3 = iVar13;
    if (-iVar4 != iVar13 && iVar4 <= -iVar13) {
      iVar3 = -iVar4;
    }
    uVar14 = *(int *)(*(int *)(param_1 + 0x14) + 4) + iVar3 + uVar11;
  }
  else {
    uVar14 = uVar11;
  }
  iVar13 = uVar11 + iVar13;
  if (iVar13 < 0) {
    iVar13 = 0;
  }
  *(int *)(this_00 + 0x14) = iVar13;
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(int *)(this_00 + 0x7c) = *(int *)(this_00 + 0x14);
    *(int *)(this_00 + 0x80) = *(int *)(param_1 + 0x1c) + *(int *)(this_00 + 0x14);
    QWidgetLineControl::removeSelectedText(this_00);
  }
  bVar1 = *(int *)(*(int *)(param_1 + 0x14) + 4) != 0;
  if (bVar1) {
    QWidgetLineControl::internalInsert(this_00,(QString *)(param_1 + 0x14));
  }
  iVar3 = 0;
  iVar13 = *(int *)(param_1 + 0x10);
  uVar11 = *(uint *)(*(int *)(this_00 + 8) + 4);
  if ((int)uVar11 <= (int)uVar14) {
    uVar14 = uVar11;
  }
  *(uint *)(this_00 + 0x14) = uVar14 & ~((int)uVar14 >> 0x1f);
  bVar2 = false;
  for (; iVar3 < *(int *)(iVar13 + 0xc) - *(int *)(iVar13 + 8); iVar3 = iVar3 + 1) {
    piVar5 = *(int **)(iVar13 + 0x10 + (*(int *)(iVar13 + 8) + iVar3) * 4);
    if (*piVar5 == 4) {
      iVar4 = piVar5[2];
      uVar14 = *(uint *)(*(int *)(this_00 + 8) + 4);
      uVar11 = piVar5[1] + iVar4;
      if ((int)uVar14 <= (int)uVar11) {
        uVar11 = uVar14;
      }
      uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
      *(uint *)(this_00 + 0x14) = uVar11;
      if (iVar4 == 0) {
        iVar4 = *(int *)(this_00 + 0x7c);
        iVar12 = *(int *)(this_00 + 0x80);
        *(undefined4 *)(this_00 + 0x7c) = 0;
        *(undefined4 *)(this_00 + 0x80) = 0;
        if (iVar4 != iVar12) {
          bVar2 = true;
        }
        bVar1 = true;
      }
      else {
        uVar6 = piVar5[1];
        if ((int)uVar14 <= piVar5[1]) {
          uVar6 = uVar14;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
        *(uint *)(this_00 + 0x7c) = uVar6;
        *(uint *)(this_00 + 0x80) = uVar11;
        if ((int)uVar11 < (int)uVar6) {
          *(uint *)(this_00 + 0x7c) = uVar11;
          *(uint *)(this_00 + 0x80) = uVar6;
        }
        bVar2 = true;
        bVar1 = true;
      }
    }
  }
  iVar13 = *(int *)(this_00 + 0x18);
  *(undefined4 *)(this_00 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 4);
  this_00[0x24] = (QWidgetLineControl)((byte)this_00[0x24] & 0xfe);
  puStack_4c = &QListData::shared_null;
  iStack_68 = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iStack_68) break;
    piVar5 = *(int **)(iVar3 + (*(int *)(iVar3 + 8) + iStack_68) * 4 + 0x10);
    if (*piVar5 == 1) {
      *(int *)(this_00 + 0x18) = piVar5[1];
      this_00[0x24] = (QWidgetLineControl)((byte)this_00[0x24] & 0xfe | piVar5[2] == 0);
    }
    else if (*piVar5 == 0) {
      iVar3 = ::QVariant::userType();
      if (iVar3 == 0x4e) {
        pQVar7 = (QTextFormat *)::QVariant::constData();
        QTextFormat::QTextFormat(aQStack_40,pQVar7);
      }
      else {
        QTextFormat::QTextFormat((QTextFormat *)&iStack_38);
        iVar3 = ::QVariant::convert((int)(piVar5 + 4),(void *)0x4e);
        if (iVar3 == 0) {
          QTextFormat::QTextFormat(aQStack_40);
        }
        else {
          QTextFormat::QTextFormat(aQStack_40,(QTextFormat *)&iStack_38);
        }
        QTextFormat::~QTextFormat((QTextFormat *)&iStack_38);
      }
      QTextFormat::toCharFormat();
      QTextFormat::~QTextFormat(aQStack_40);
      iVar3 = QTextFormat::type();
      if (iVar3 == 2) {
        QTextCharFormat::QTextCharFormat(aQStack_30);
        iStack_38 = piVar5[1] + *(int *)(this_00 + 0x14);
        iStack_34 = piVar5[2];
        QTextFormat::operator=((QTextFormat *)aQStack_30,aQStack_48);
        if (*puStack_4c < 2) {
          puVar8 = (undefined4 *)QListData::append();
        }
        else {
          puVar8 = (undefined4 *)FUN_4190e484(&puStack_4c,0x7fffffff,1);
        }
        pvVar9 = operator_new(0x10);
        FUN_41910e16(pvVar9,(QTextFormat *)&iStack_38);
        *puVar8 = pvVar9;
        QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
      }
      QTextFormat::~QTextFormat(aQStack_48);
    }
    iStack_68 = iStack_68 + 1;
  }
  QTextLayout::setAdditionalFormats((QList *)(this_00 + 0x84));
  QWidgetLineControl::updateDisplayText(this_00,true);
  if (bVar1) {
    QWidgetLineControl::emitCursorPositionChanged(this_00);
  }
  else if (*(int *)(this_00 + 0x18) != iVar13) {
    QWidgetLineControl::updateMicroFocus(this_00);
  }
  if (bVar10) {
    QWidgetLineControl::finishChange(this_00,iStack_60,false,true);
  }
  if (bVar2) {
    QWidgetLineControl::selectionChanged(this_00);
  }
  iVar13 = FUN_4186e0b6(puStack_4c);
  if (iVar13 == 0) {
    FUN_4190e962(puStack_4c);
  }
  return;
}
