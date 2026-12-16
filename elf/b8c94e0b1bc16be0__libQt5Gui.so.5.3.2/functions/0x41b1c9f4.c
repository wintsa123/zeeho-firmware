// 功能：实现 tightBoundingBox：处理相关业务逻辑；调用 QTextEngine::tightBoundingBox、itemize、FUN_41b19dd8、shape、FUN_41b18242，操作全局量 LAB_41b1cac6、LAB_41b1cb62，根据条件分支处理，包含循环遍历。
// 名称：tightBoundingBox
// 地址：0x41b1c9f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::tightBoundingBox(int, int) const */

int QTextEngine::tightBoundingBox(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int in_r2;
  uint uVar5;
  int in_r3;
  int iVar6;
  int iVar7;
  int iVar8;
  QScriptItem *pQVar9;
  int iVar10;
  undefined1 auStack_70 [24];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [28];

  itemize((QTextEngine *)param_2);
  iVar7 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)param_1 = 6400000;
  *(undefined4 *)(param_1 + 4) = 6400000;
  do {
    iVar10 = **(int **)(param_2 + 0x5c);
    if (*(int *)(iVar10 + 4) <= iVar7) {
      return param_1;
    }
    iVar8 = iVar7 * 0x1c + *(int *)(iVar10 + 0xc);
    pQVar9 = (QScriptItem *)(iVar10 + iVar8);
    iVar6 = *(int *)(iVar10 + iVar8);
    iVar3 = FUN_41b19dd8(param_2 + 0x5c,iVar7);
    if (in_r2 + in_r3 < iVar6) {
      return param_1;
    }
    if (in_r2 < iVar6 + in_r3) {
      if (*(short *)(pQVar9 + 6) == 0) {
        shape((QTextEngine *)param_2,iVar7);
      }
      iVar10 = *(int *)(*(int *)(param_2 + 0x5c) + 0x10) + *(int *)(iVar10 + iVar8) * 2;
      FUN_41b18242(auStack_70,*(int *)(param_2 + 0x5c),pQVar9);
      uVar4 = in_r2 - iVar6;
      uVar5 = uVar4 & ~((int)uVar4 >> 0x1f);
      if (((int)uVar4 < 1) ||
         (sVar1 = *(short *)(iVar10 + uVar5 * 2), *(short *)(iVar10 + uVar5 * 2 + -2) != sVar1)) {
        if ((int)uVar5 < iVar3) {
LAB_41b1cac6:
          uVar4 = (uint)*(ushort *)(iVar10 + uVar5 * 2);
          iVar6 = (in_r2 + in_r3 + -1) - iVar6;
          if (iVar3 <= iVar6) {
            iVar6 = iVar3 + -1;
          }
          iVar8 = iVar6 * 2;
          for (; iVar6 < iVar3; iVar6 = iVar6 + 1) {
            if (*(short *)(iVar10 + iVar6 * 2) != *(short *)(iVar10 + iVar8)) goto LAB_41b1cb62;
          }
          if (iVar6 == iVar3) {
            uVar2 = *(ushort *)(pQVar9 + 6);
          }
          else {
LAB_41b1cb62:
            uVar2 = *(ushort *)(iVar10 + iVar6 * 2);
          }
          if (uVar4 <= uVar2) {
            fontEngine((QTextEngine *)param_2,pQVar9,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
            FUN_41b0f8b8(auStack_40,auStack_70,uVar4,uVar2 - uVar4);
            QFontEngine::tightBoundingBox((QGlyphLayout *)&local_58);
            iVar10 = *(int *)(param_1 + 0x10);
            iVar3 = *(int *)(param_1 + 0x14);
            if (local_58 + iVar10 <= *(int *)param_1) {
              *(int *)param_1 = local_58 + iVar10;
            }
            if (local_54 + iVar3 <= *(int *)(param_1 + 4)) {
              *(int *)(param_1 + 4) = local_54 + iVar3;
            }
            if (*(int *)(param_1 + 8) < local_50 + iVar10) {
              *(int *)(param_1 + 8) = local_50 + iVar10;
            }
            if (*(int *)(param_1 + 0xc) < local_4c + iVar3) {
              *(int *)(param_1 + 0xc) = local_4c + iVar3;
            }
            *(int *)(param_1 + 0x10) = iVar10 + local_48;
            *(int *)(param_1 + 0x14) = iVar3 + local_44;
          }
        }
      }
      else {
        for (; (int)uVar5 < iVar3; uVar5 = uVar5 + 1) {
          if (*(short *)(iVar10 + uVar5 * 2) != sVar1) goto LAB_41b1cac6;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
