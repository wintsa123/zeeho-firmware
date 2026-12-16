// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41876aaa、QPlainTextEdit::contentOffset、QWidgetTextControl::document、QTextDocument::findBlock、QTextBlock::isValid，操作全局量 LAB_41915854、LAB_41915738，根据条件分支处理，包含循环遍历。
// 名称：FUN_4191561e
// 地址：0x4191561e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191561e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  QPlainTextEdit *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar6;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float extraout_s1;
  float extraout_s1_00;
  float fVar7;
  float extraout_s1_01;
  float extraout_s1_02;
  float extraout_s1_03;
  float extraout_s1_04;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  undefined4 extraout_s2_04;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s3_04;
  float fVar8;
  float fVar9;
  undefined4 local_70;
  float local_6c;
  int local_68 [2];
  undefined8 local_60;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;

  this = *(QPlainTextEdit **)(param_1 + 4);
  iVar5 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
  local_50 = (float)(*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10));
  local_4c = (float)(*(int *)(iVar5 + 0x1c) - *(int *)(iVar5 + 0x14));
  local_58 = 0;
  local_54 = 0.0;
  FUN_41876aaa(&local_48,&local_58);
  local_60 = QPlainTextEdit::contentOffset(this);
  fVar9 = local_3c;
  uVar1 = (ulonglong)local_60 >> 0x20;
  QWidgetTextControl::document(*(QWidgetTextControl **)(param_1 + 0x18c));
  QTextDocument::findBlock((int)&local_70);
  iVar5 = QTextBlock::isValid();
  if (iVar5 == 0) {
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x18c) + 0x3c))
            (*(int **)(param_1 + 0x18c),(QTextBlock *)&local_70);
  if (extraout_s2 <= 0.0) {
    return;
  }
  if (extraout_s3 <= 0.0) {
    return;
  }
  local_58 = extraout_s0;
  local_54 = extraout_s1;
  local_50 = extraout_s2;
  local_4c = extraout_s3;
  QTextBlock::layout();
  fVar8 = local_44 - (float)uVar1;
  QTextBlock::position();
  QTextLayout::lineForTextPosition((int)local_68);
  QTextLine::naturalTextRect();
  fVar7 = extraout_s1 + extraout_s1_00;
  local_48 = extraout_s0_00;
  local_44 = extraout_s1_00;
  local_40 = extraout_s2_00;
  if (local_3c + fVar8 <= fVar7 + extraout_s3_00) {
    if (param_3 == 0) {
LAB_41915854:
      local_3c = extraout_s3_00;
      QTextLine::naturalTextRect();
      fVar7 = extraout_s1_04 + extraout_s3_04;
      local_48 = extraout_s0_04;
      local_44 = extraout_s1_04;
      local_40 = extraout_s2_04;
      local_3c = extraout_s3_04;
    }
    else {
LAB_41915738:
      local_3c = extraout_s3_00;
      QTextLine::naturalTextRect();
      fVar9 = fVar9 * 0.5;
      fVar7 = extraout_s1_01 + extraout_s3_01 * 0.5;
      local_48 = extraout_s0_01;
      local_44 = extraout_s1_01;
      local_40 = extraout_s2_01;
      local_3c = extraout_s3_01;
    }
    fVar8 = local_6c;
    uVar4 = local_70;
    for (; fVar7 < fVar9; fVar7 = fVar7 + extraout_s3_03) {
      QTextBlock::previous();
      iVar5 = QTextBlock::isValid();
      fVar6 = local_6c;
      uVar3 = local_70;
      if (iVar5 == 0) break;
      do {
        QTextBlock::previous();
        local_70 = local_48;
        local_6c = local_44;
        iVar5 = QTextBlock::isVisible();
        if (iVar5 != 0) break;
        QTextBlock::previous();
        iVar5 = QTextBlock::isValid();
      } while (iVar5 != 0);
      QPlainTextEdit::blockBoundingRect(this,(QTextBlock *)&local_70);
      fVar8 = fVar6;
      uVar4 = uVar3;
      local_48 = extraout_s0_03;
      local_44 = extraout_s1_03;
      local_40 = extraout_s2_03;
      local_3c = extraout_s3_03;
    }
    QTextBlock::layout();
    iVar2 = QTextLayout::lineCount();
    uVar3 = QTextBlock::blockNumber();
    fVar6 = (float)FUN_41914ab0(param_1,uVar3,0);
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      QTextBlock::layout();
      QTextLayout::lineAt((int)&local_60);
      QTextLine::naturalTextRect();
      local_48 = extraout_s0_02;
      local_44 = extraout_s1_02;
      local_40 = extraout_s2_02;
      local_3c = extraout_s3_02;
      if ((fVar7 - fVar6) - extraout_s1_02 <= fVar9) goto LAB_41915838;
    }
    iVar5 = 0;
    local_70 = uVar4;
    local_6c = fVar8;
LAB_41915838:
    uVar4 = QTextBlock::blockNumber();
  }
  else {
    if (param_3 == 0) {
      if (param_4 != 0) goto LAB_41915854;
    }
    else if ((fVar7 < fVar8) || (param_4 != 0)) goto LAB_41915738;
    if (fVar8 <= fVar7) {
      return;
    }
    local_3c = extraout_s3_00;
    uVar4 = QTextBlock::blockNumber();
    iVar5 = local_68[0];
  }
  FUN_41914ff8(param_1,uVar4,iVar5,0);
  return;
}
