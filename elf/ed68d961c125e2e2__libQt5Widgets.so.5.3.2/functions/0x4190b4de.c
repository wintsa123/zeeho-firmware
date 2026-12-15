// 功能：实现 selectionRect：处理相关业务逻辑；调用 QWidgetTextControl::selectionRect、QTextCursor::selectionStart、FUN_4190a1b4、QTextCursor::hasComplexSelection、QTextCursor::currentTable，操作全局量 LAB_4190b862，根据条件分支处理，包含循环遍历。
// 名称：selectionRect
// 地址：0x4190b4de
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::selectionRect(QTextCursor const&) const */

float QWidgetTextControl::selectionRect(QTextCursor *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  Data *pDVar7;
  undefined4 uVar8;
  code *pcVar9;
  Data *pDVar10;
  float extraout_s0;
  float fVar11;
  Data *extraout_s0_00;
  Data *extraout_s0_01;
  Data *extraout_s0_02;
  Data *extraout_s0_03;
  Data *extraout_s0_04;
  Data *extraout_s0_05;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  float extraout_s1_05;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s2_04;
  undefined4 extraout_s2_05;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  undefined4 extraout_s3_04;
  undefined4 extraout_s3_05;
  Data *local_ac;
  Data *local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  Data *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  Data *local_58;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  Data *local_48;
  float fStack_44;
  float local_40;
  undefined4 local_3c;
  Data *local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;

  uVar8 = *(undefined4 *)(param_1 + 4);
  uVar1 = QTextCursor::selectionStart();
  FUN_4190a1b4(uVar8,uVar1);
  local_78 = extraout_s0;
  local_74 = extraout_s1;
  local_70 = (float)extraout_s2;
  local_6c = extraout_s3;
  iVar2 = QTextCursor::hasComplexSelection();
  if ((iVar2 != 0) && (iVar2 = QTextCursor::currentTable(), iVar2 != 0)) {
    uVar1 = QTextCursor::currentTable();
    piVar3 = (int *)QTextDocument::documentLayout();
    fVar11 = (float)(**(code **)(*piVar3 + 0x40))(piVar3,uVar1);
    return fVar11;
  }
  iVar2 = QTextCursor::hasSelection();
  if (iVar2 == 0) {
    return local_78;
  }
  QTextCursor::selectionStart();
  QTextCursor::selectionEnd();
  QTextDocument::findBlock((int)&local_88);
  QTextDocument::findBlock((int)&local_80);
  if (((local_88 == local_80) && (local_84 == local_7c)) &&
     (iVar2 = QTextBlock::isValid(), iVar2 != 0)) {
    QTextBlock::layout();
    iVar2 = QTextLayout::lineCount();
    if (iVar2 != 0) {
      QTextBlock::layout();
      QTextBlock::position();
      QTextLayout::lineForTextPosition((int)&local_68);
      pDVar10 = local_68;
      QTextBlock::layout();
      QTextBlock::position();
      QTextLayout::lineForTextPosition((int)&local_58);
      if ((int)local_58 < (int)pDVar10) {
        pDVar7 = pDVar10;
        pDVar10 = local_58;
      }
      else {
        pDVar7 = local_58;
      }
      QTextBlock::layout();
      local_78 = 0.0;
      local_74 = 0.0;
      local_70 = 0.0;
      local_6c = 0;
      for (; (int)pDVar10 <= (int)pDVar7; pDVar10 = pDVar10 + 1) {
        QTextLayout::lineAt((int)&local_48);
        QTextLine::rect();
        local_38 = extraout_s0_01;
        local_34 = (float)extraout_s1_01;
        local_30 = extraout_s2_01;
        local_2c = extraout_s3_01;
        FUN_4190e1fc(&local_78,&local_38);
        QTextLayout::lineAt((int)&local_48);
        QTextLine::naturalTextRect();
        local_38 = extraout_s0_02;
        local_34 = (float)extraout_s1_02;
        local_30 = extraout_s2_02;
        local_2c = extraout_s3_02;
        FUN_4190e1fc(&local_78,&local_38);
      }
      (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_88);
      local_78 = local_78 + (float)extraout_s0_05;
      local_74 = local_74 + extraout_s1_05;
      local_38 = extraout_s0_05;
      local_34 = extraout_s1_05;
      local_30 = extraout_s2_05;
      local_2c = extraout_s3_05;
      goto LAB_4190b862;
    }
  }
  uVar1 = QTextCursor::selectionEnd();
  FUN_4190a1b4(uVar8,uVar1);
  local_68 = extraout_s0_00;
  local_64 = extraout_s1_00;
  local_60 = extraout_s2_00;
  local_5c = extraout_s3_00;
  FUN_4190e1fc(&local_78,&local_68);
  fStack_44 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = (Data *)0x0;
  QTextCursor::currentFrame();
  QTextFrame::childFrames();
  iVar2 = *(int *)(local_8c + 8);
  iVar6 = *(int *)(local_8c + 0xc);
  pDVar10 = local_8c + iVar2 * 4 + 0x10;
  iVar4 = QTextCursor::selectionStart();
  iVar2 = iVar6 * 4 + iVar2 * -4 >> 2;
  while (0 < iVar2) {
    local_38 = pDVar10;
    FUN_419091ca((QTextFormat *)&local_38);
    iVar5 = QTextFrame::firstPosition();
    iVar6 = iVar2 >> 1;
    if (iVar5 < iVar4) {
      pDVar10 = local_38 + 4;
      iVar6 = (iVar2 - (iVar2 >> 1)) + -1;
    }
    iVar2 = iVar6;
  }
  iVar2 = *(int *)(local_8c + 8);
  iVar6 = *(int *)(local_8c + 0xc);
  local_ac = local_8c + iVar2 * 4 + 0x10;
  iVar4 = QTextCursor::selectionEnd();
  iVar2 = iVar6 * 4 + iVar2 * -4 >> 2;
  while (0 < iVar2) {
    iVar6 = iVar2 >> 1;
    local_38 = local_ac;
    FUN_419091ca((QTextFormat *)&local_38);
    iVar5 = QTextFrame::firstPosition();
    if (iVar5 <= iVar4) {
      iVar6 = (iVar2 - iVar6) + -1;
      local_ac = local_38 + 4;
    }
    iVar2 = iVar6;
  }
  for (; local_ac != pDVar10; pDVar10 = pDVar10 + 4) {
    QTextObject::format();
    QTextFormat::toFrameFormat();
    QTextFormat::~QTextFormat((QTextFormat *)&local_38);
    iVar2 = QTextFormat::intProperty((int)&local_58);
    QTextFormat::~QTextFormat((QTextFormat *)&local_58);
    if (iVar2 != 0) {
      QTextObject::document();
      piVar3 = (int *)QTextDocument::documentLayout();
      (**(code **)(*piVar3 + 0x40))(piVar3,*(undefined4 *)pDVar10);
      local_38 = extraout_s0_03;
      local_34 = (float)extraout_s1_03;
      local_30 = extraout_s2_03;
      local_2c = extraout_s3_03;
      FUN_4190e1fc(&local_48,(QTextFormat *)&local_38);
    }
  }
  local_38 = local_48;
  local_34 = fStack_44;
  local_30 = local_40;
  local_2c = local_3c;
  iVar2 = FUN_4186e0b6(local_8c);
  if (iVar2 == 0) {
    QListData::dispose(local_8c);
  }
  local_48 = local_38;
  fStack_44 = local_34;
  local_40 = (float)local_30;
  local_3c = local_2c;
  local_58 = local_38;
  fStack_54 = local_34;
  uStack_50 = local_30;
  uStack_4c = local_2c;
  FUN_4190e1fc(&local_78,(QTextFormat *)&local_58);
  piVar3 = (int *)QTextDocument::documentLayout();
  pcVar9 = *(code **)(*piVar3 + 0x40);
  uVar1 = QTextCursor::currentFrame();
  (*pcVar9)(piVar3,uVar1);
  local_78 = ((float)extraout_s0_04 - local_78) + local_78;
  local_70 = ((float)extraout_s0_04 + extraout_s2_04) - local_78;
  local_48 = extraout_s0_04;
  fStack_44 = (float)extraout_s1_04;
  local_40 = extraout_s2_04;
  local_3c = extraout_s3_04;
LAB_4190b862:
  iVar2 = FUN_4190e1d6(&local_78);
  if (iVar2 != 0) {
    local_78 = local_78 - 1.0;
  }
  return local_78;
}
