// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextBlock::layout、QTextLayout::boundingRect、QTextLayout::position、QTextBlock::position、VectorSignedFixedToFloat，操作全局量 LAB_41b36094，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b35f60
// 地址：0x41b35f60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_41b35f60(undefined4 param_1,QTextBlock *param_2,int param_3,int *param_4,undefined4 *param_5,
            int param_6)

{
  QTextLayout *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float extraout_s0;
  float extraout_s1;
  float extraout_s1_00;
  undefined8 uVar6;
  float extraout_s1_01;
  float extraout_s2;
  float extraout_s3;
  float extraout_s3_00;
  float fVar7;
  float fVar8;
  undefined8 local_58;
  float local_4c;
  float local_44;

  this = (QTextLayout *)QTextBlock::layout(param_2);
  QTextLayout::boundingRect(this);
  local_4c = extraout_s1;
  local_44 = extraout_s3;
  QTextLayout::position(this);
  fVar8 = extraout_s1_00 + local_4c;
  iVar1 = QTextBlock::position(param_2);
  *param_4 = iVar1;
  fVar7 = (float)VectorSignedFixedToFloat(*(undefined4 *)(param_3 + 4),0x20,6);
  if (fVar7 < fVar8) {
    uVar4 = 0;
  }
  else if (fVar7 <= fVar8 + local_44) {
    iVar1 = 0;
    local_58 = FUN_41b3c3fc(param_3);
    iVar5 = 0;
    uVar6 = QTextLayout::position(this);
    fVar7 = (float)local_58;
    *param_5 = this;
    fVar8 = local_58._4_4_ - (float)((ulonglong)uVar6 >> 0x20);
    while( true ) {
      iVar2 = QTextLayout::lineCount(this);
      if (iVar2 <= iVar5) break;
      QTextLayout::lineAt((int)&local_58);
      QTextLine::naturalTextRect((QTextLine *)&local_58);
      if (extraout_s1_01 <= fVar8) {
        if (fVar8 < extraout_s1_01 + extraout_s3_00) {
          fVar7 = fVar7 - (float)uVar6;
          if (fVar7 < extraout_s0) {
            uVar4 = 2;
          }
          else if (fVar7 <= extraout_s0 + extraout_s2) {
            uVar4 = 3;
          }
          else {
            uVar4 = 2;
          }
          iVar1 = QTextLine::xToCursor((QTextLine *)&local_58,param_6 == 0);
          goto LAB_41b36094;
        }
        iVar2 = QTextLine::textStart();
        iVar3 = QTextLine::textLength((QTextLine *)&local_58);
        if (iVar1 < iVar2 + iVar3) {
          iVar1 = iVar2 + iVar3;
        }
      }
      else {
        iVar2 = QTextLine::textStart();
        if (iVar2 <= iVar1) {
          iVar1 = iVar2;
        }
      }
      iVar5 = iVar5 + 1;
    }
    uVar4 = 2;
LAB_41b36094:
    *param_4 = *param_4 + iVar1;
  }
  else {
    uVar4 = 1;
    iVar1 = QTextBlock::length(param_2);
    *param_4 = *param_4 + iVar1;
  }
  return uVar4;
}
