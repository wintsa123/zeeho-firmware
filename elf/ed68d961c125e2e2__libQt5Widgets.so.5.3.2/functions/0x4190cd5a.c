// 功能：调用 QWidgetTextControl::microFocusChanged 处理状态变化。
// 名称：FUN_4190cd5a
// 地址：0x4190cd5a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190cd5a(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  QList *pQVar3;
  undefined4 *puVar4;
  int iVar5;
  QWidgetTextControl *this;
  int iVar6;
  QTextCursor *pQVar7;
  int *piVar8;
  int local_68;
  uint *local_4c [3];
  QString aQStack_40 [8];
  int local_38;
  int local_34;
  QTextCharFormat aQStack_30 [12];

  if (*(int *)(param_1 + 0x5c) << 0x1b < 0) {
    this = *(QWidgetTextControl **)(param_1 + 4);
    pQVar7 = (QTextCursor *)(param_1 + 0x48);
    iVar2 = QTextCursor::isNull();
    if (iVar2 == 0) {
      if (*(int *)(*(int *)(param_2 + 0x14) + 4) == 0) {
        QTextCursor::block();
        QTextBlock::layout();
        QTextLayout::preeditAreaText();
        iVar2 = operator==((QString *)(param_2 + 0xc),aQStack_40);
        if (iVar2 == 0) {
          bVar1 = true;
        }
        else if (*(int *)(param_2 + 0x1c) < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        FUN_4186e0ca(aQStack_40);
      }
      else {
        bVar1 = true;
      }
      QTextCursor::beginEditBlock();
      if (bVar1) {
        QTextCursor::removeSelectedText();
      }
      if ((*(int *)(*(int *)(param_2 + 0x14) + 4) != 0) || (*(int *)(param_2 + 0x1c) != 0)) {
        QTextCursor::QTextCursor((QTextCursor *)&local_38,pQVar7);
        iVar2 = QTextCursor::position();
        QTextCursor::setPosition((QTextCursor *)&local_38,*(int *)(param_2 + 0x18) + iVar2,0);
        iVar2 = QTextCursor::position();
        QTextCursor::setPosition((QTextCursor *)&local_38,*(int *)(param_2 + 0x1c) + iVar2,1);
        QTextCursor::insertText((QString *)&local_38);
        QTextCursor::~QTextCursor((QTextCursor *)&local_38);
      }
      iVar2 = 0;
      while( true ) {
        iVar6 = *(int *)(param_2 + 0x10);
        if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar2) break;
        piVar8 = *(int **)(iVar6 + (*(int *)(iVar6 + 8) + iVar2) * 4 + 0x10);
        if (*piVar8 == 4) {
          QTextCursor::QTextCursor((QTextCursor *)aQStack_40,pQVar7);
          iVar5 = piVar8[1];
          QTextCursor::block();
          iVar6 = QTextBlock::position();
          QTextCursor::setPosition(pQVar7,iVar5 + iVar6,0);
          QTextCursor::setPosition(pQVar7,iVar5 + iVar6 + piVar8[2],1);
          (**(code **)(*(int *)this + 0x30))(this);
          FUN_4190bafc(param_1,(QTextCursor *)aQStack_40);
          QTextCursor::~QTextCursor((QTextCursor *)aQStack_40);
        }
        iVar2 = iVar2 + 1;
      }
      QTextCursor::block();
      pQVar3 = (QList *)QTextBlock::layout();
      if (bVar1) {
        iVar2 = QTextCursor::position();
        iVar6 = QTextBlock::position();
        QTextLayout::setPreeditArea((int)pQVar3,(QString *)(iVar2 - iVar6));
      }
      local_4c[0] = &QListData::shared_null;
      iVar2 = *(int *)(param_1 + 0x9c);
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(*(int *)(param_2 + 0xc) + 4);
      *(undefined1 *)(param_1 + 0xa0) = 0;
      local_68 = 0;
      while( true ) {
        iVar6 = *(int *)(param_2 + 0x10);
        if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= local_68) break;
        piVar8 = *(int **)(iVar6 + (*(int *)(iVar6 + 8) + local_68) * 4 + 0x10);
        if (*piVar8 == 1) {
          iVar6 = piVar8[2];
          *(int *)(param_1 + 0x9c) = piVar8[1];
          *(bool *)(param_1 + 0xa0) = iVar6 == 0;
        }
        else if (*piVar8 == 0) {
          FUN_4190e6dc((QTextFormat *)&local_38,piVar8 + 4);
          QTextFormat::toCharFormat();
          QTextFormat::~QTextFormat((QTextFormat *)&local_38);
          iVar6 = QTextFormat::type();
          if (iVar6 == 2) {
            QTextCharFormat::QTextCharFormat(aQStack_30);
            iVar5 = piVar8[1];
            iVar6 = QTextCursor::position();
            local_38 = QTextBlock::position();
            local_34 = piVar8[2];
            local_38 = (iVar5 + iVar6) - local_38;
            QTextFormat::operator=((QTextFormat *)aQStack_30,(QTextFormat *)aQStack_40);
            if (*local_4c[0] < 2) {
              puVar4 = (undefined4 *)QListData::append();
            }
            else {
              puVar4 = (undefined4 *)FUN_4190e484(local_4c,0x7fffffff,1);
            }
            piVar8 = operator_new(0x10);
            *piVar8 = local_38;
            piVar8[1] = local_34;
            QTextFormat::QTextFormat((QTextFormat *)(piVar8 + 2),(QTextFormat *)aQStack_30);
            *puVar4 = piVar8;
            QTextFormat::~QTextFormat((QTextFormat *)aQStack_30);
          }
          QTextFormat::~QTextFormat((QTextFormat *)aQStack_40);
        }
        local_68 = local_68 + 1;
      }
      QTextLayout::setAdditionalFormats(pQVar3);
      QTextCursor::endEditBlock();
      FUN_4190e446(pQVar7);
      if (*(int *)(param_1 + 0x48) != 0) {
        FUN_4190e446(pQVar7);
        QTextCursorPrivate::setX();
      }
      if (*(int *)(param_1 + 0x9c) != iVar2) {
        QWidgetTextControl::microFocusChanged(this);
      }
      iVar2 = FUN_4186e0b6(local_4c[0]);
      if (iVar2 == 0) {
        FUN_41909190(local_4c[0]);
        return;
      }
      return;
    }
  }
  *(byte *)(param_2 + 10) = *(byte *)(param_2 + 10) & 0xfb;
  return;
}
