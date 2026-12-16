// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetTextControl::document、QTextDocument::findBlockByNumber、QTextBlock::isValid、QTextDocument::documentLayout、FUN_41917778，操作全局量 LAB_419153e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41915214
// 地址：0x41915214
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41915214(QWidgetTextControl *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 local_60;
  float local_5c;
  undefined1 auStack_58 [8];
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;

  QWidgetTextControl::document(param_1);
  QTextDocument::findBlockByNumber((int)&local_60);
  iVar1 = QTextBlock::isValid();
  if (iVar1 != 0) {
    fVar10 = 0.0;
    QWidgetTextControl::document(param_1);
    QTextDocument::documentLayout();
    piVar2 = (int *)FUN_41917778();
    (**(code **)(*piVar2 + 0x44))(piVar2,&local_60);
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    while( true ) {
      fVar9 = local_44;
      fVar7 = local_4c;
      QTextBlock::next();
      iVar1 = QTextBlock::isValid();
      if ((iVar1 == 0) || ((float)param_2[1] < fVar7 + fVar9 + fVar10)) break;
      QTextBlock::next();
      fVar10 = fVar10 + fVar9;
      local_60 = local_40;
      local_5c = local_3c;
      (**(code **)(*piVar2 + 0x44))(piVar2,&local_60);
      local_50 = extraout_s0_00;
      local_4c = extraout_s1_00;
      local_48 = extraout_s2_00;
      local_44 = extraout_s3_00;
    }
    while( true ) {
      QTextBlock::previous();
      iVar1 = QTextBlock::isValid();
      if ((iVar1 == 0) || (fVar10 + fVar7 <= (float)param_2[1])) break;
      QTextBlock::previous();
      fVar10 = fVar10 - fVar9;
      local_60 = local_40;
      local_5c = local_3c;
      (**(code **)(*piVar2 + 0x44))(piVar2,&local_60);
      fVar7 = extraout_s1_01;
      fVar9 = extraout_s3_01;
      local_50 = extraout_s0_01;
      local_4c = extraout_s1_01;
      local_48 = extraout_s2_01;
      local_44 = extraout_s3_01;
    }
    iVar1 = QTextBlock::isValid();
    if (iVar1 != 0) {
      iVar1 = 0;
      QTextBlock::layout();
      fVar7 = (float)param_2[1];
      iVar6 = 0;
      uVar8 = *param_2;
      do {
        iVar3 = QTextLayout::lineCount();
        if (iVar3 <= iVar6) {
LAB_419153e2:
          iVar6 = QTextBlock::position();
          return iVar6 + iVar1;
        }
        QTextLayout::lineAt((int)auStack_58);
        QTextLine::naturalTextRect();
        local_40 = extraout_s0_02;
        local_3c = extraout_s1_02;
        local_38 = extraout_s2_02;
        local_34 = extraout_s3_02;
        if (extraout_s1_02 <= fVar7 - fVar10) {
          if (fVar7 - fVar10 < extraout_s1_02 + extraout_s3_02) {
            uVar5 = QWidgetTextControl::overwriteMode(param_1);
            iVar1 = QTextLine::xToCursor(uVar8,auStack_58,uVar5);
            goto LAB_419153e2;
          }
          iVar3 = QTextLine::textStart();
          iVar4 = QTextLine::textLength();
          if (iVar1 < iVar3 + iVar4) {
            iVar1 = iVar3 + iVar4;
          }
        }
        else {
          iVar3 = QTextLine::textStart();
          if (iVar3 <= iVar1) {
            iVar1 = iVar3;
          }
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
  return -1;
}
