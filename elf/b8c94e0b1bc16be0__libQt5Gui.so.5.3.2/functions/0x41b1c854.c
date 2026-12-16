// 功能：实现 boundingBox：处理相关业务逻辑；调用 QTextEngine::boundingBox、itemize、FUN_41b19dd8、shape、FUN_41b18242，操作全局量 LAB_41b1c946、LAB_41b1c9e2，根据条件分支处理，包含循环遍历。
// 名称：boundingBox
// 地址：0x41b1c854
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::boundingBox(int, int) const */

int QTextEngine::boundingBox(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int in_r2;
  int in_r3;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  QScriptItem *pQVar12;
  undefined1 auStack_70 [24];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 auStack_40 [28];

  itemize((QTextEngine *)param_2);
  iVar6 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)param_1 = 6400000;
  *(undefined4 *)(param_1 + 4) = 6400000;
  do {
    iVar10 = **(int **)(param_2 + 0x5c);
    if (*(int *)(iVar10 + 4) <= iVar6) {
      return param_1;
    }
    iVar9 = iVar6 * 0x1c + *(int *)(iVar10 + 0xc);
    pQVar12 = (QScriptItem *)(iVar10 + iVar9);
    iVar7 = *(int *)(iVar10 + iVar9);
    iVar3 = FUN_41b19dd8(param_2 + 0x5c,iVar6);
    if (in_r2 + in_r3 < iVar7) {
      return param_1;
    }
    if (in_r2 < iVar7 + iVar3) {
      if (*(short *)(pQVar12 + 6) == 0) {
        shape((QTextEngine *)param_2,iVar6);
      }
      if (((byte)pQVar12[5] & 0xe0) == 0xe0) {
        iVar10 = *(int *)(param_1 + 8) + *(int *)(pQVar12 + 0x14);
      }
      else {
        if (((byte)pQVar12[5] & 0xe0) != 0xc0) {
          iVar10 = *(int *)(*(int *)(param_2 + 0x5c) + 0x10) + *(int *)(iVar10 + iVar9) * 2;
          FUN_41b18242(auStack_70,*(int *)(param_2 + 0x5c),pQVar12);
          uVar5 = in_r2 - iVar7;
          uVar11 = uVar5 & ~((int)uVar5 >> 0x1f);
          if (((int)uVar5 < 1) ||
             (sVar1 = *(short *)(iVar10 + uVar11 * 2), *(short *)(iVar10 + uVar11 * 2 + -2) != sVar1
             )) {
            if ((int)uVar11 < iVar3) {
LAB_41b1c946:
              piVar4 = (int *)fontEngine((QTextEngine *)param_2,pQVar12,(QFixed *)0x0,(QFixed *)0x0,
                                         (QFixed *)0x0);
              uVar5 = (uint)*(ushort *)(iVar10 + uVar11 * 2);
              iVar7 = (in_r2 + in_r3 + -1) - iVar7;
              if (iVar3 <= iVar7) {
                iVar7 = iVar3 + -1;
              }
              iVar9 = iVar7 * 2;
              for (; iVar7 < iVar3; iVar7 = iVar7 + 1) {
                if (*(short *)(iVar10 + iVar7 * 2) != *(short *)(iVar10 + iVar9)) goto LAB_41b1c9e2;
              }
              if (iVar7 == iVar3) {
                uVar2 = *(ushort *)(pQVar12 + 6);
              }
              else {
LAB_41b1c9e2:
                uVar2 = *(ushort *)(iVar10 + iVar7 * 2);
              }
              if (uVar5 <= uVar2) {
                pcVar8 = *(code **)(*piVar4 + 0x6c);
                FUN_41b0f8b8(auStack_40,auStack_70,uVar5,uVar2 - uVar5);
                (*pcVar8)(&local_58,piVar4,auStack_40);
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
            for (; (int)uVar11 < iVar3; uVar11 = uVar11 + 1) {
              if (*(short *)(iVar10 + uVar11 * 2) != sVar1) goto LAB_41b1c946;
            }
          }
          goto LAB_41b1c8e4;
        }
        iVar10 = calculateTabWidth((QTextEngine *)param_2,iVar6,*(undefined4 *)(param_1 + 8));
        iVar10 = *(int *)(param_1 + 8) + iVar10;
      }
      *(int *)(param_1 + 8) = iVar10;
    }
LAB_41b1c8e4:
    iVar6 = iVar6 + 1;
  } while( true );
}
