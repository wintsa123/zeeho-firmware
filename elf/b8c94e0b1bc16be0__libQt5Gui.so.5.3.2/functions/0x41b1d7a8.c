// 功能：实现 positionAfterVisualMovement：处理相关业务逻辑；调用 QTextEngine::positionAfterVisualMovement、itemize、isRightToLeft、lineNumberForTextPosition、insertionPointsForLine，操作全局量 LAB_41b1d850、LAB_41b1d866，根据条件分支处理，包含循环遍历。
// 名称：positionAfterVisualMovement
// 地址：0x41b1d7a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::positionAfterVisualMovement(int, QTextCursor::MoveOperation) */

int __thiscall QTextEngine::positionAfterVisualMovement(QTextEngine *this,int param_1,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_2c [2];

  itemize(this);
  uVar1 = (uint)(param_3 == 0x13);
  uVar2 = isRightToLeft(this);
  if ((int)((uint)*(byte *)(*(int *)(this + 0x5c) + 0x30) << 0x1f) < 0) {
    iVar3 = lineNumberForTextPosition(this,param_1);
    if (-1 < iVar3) {
      local_2c[0] = &QArrayData::shared_null;
      insertionPointsForLine(this,iVar3,(QVector *)local_2c);
      iVar5 = local_2c[0][1];
      for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
        piVar4 = (int *)FUN_41b1e27a((QVector *)local_2c,iVar6);
        if (*piVar4 == param_1) {
          if (param_3 == 0x13) {
            iVar6 = iVar6 + 1;
            if (iVar5 <= iVar6) goto LAB_41b1d850;
          }
          else {
            if (iVar6 == 0) {
LAB_41b1d850:
              if (uVar1 == uVar2) {
                if (iVar3 == 0) break;
                if (uVar1 == 0) goto LAB_41b1d866;
              }
              else {
                if (*(int *)(*(int *)this + 4) <= iVar3 + 1) break;
                if (uVar2 != 0) {
LAB_41b1d866:
                  param_1 = endOfLine((int)this);
                  break;
                }
              }
              param_1 = beginningOfLine((int)this);
              break;
            }
            iVar6 = iVar6 + -1;
          }
          piVar4 = (int *)FUN_41b1e27a((QVector *)local_2c,iVar6);
          param_1 = *piVar4;
          break;
        }
      }
      FUN_41b1da5a((QVector *)local_2c);
    }
  }
  else if (uVar1 == uVar2) {
    param_1 = previousLogicalPosition(this,param_1);
  }
  else {
    param_1 = nextLogicalPosition(this,param_1);
  }
  return param_1;
}
