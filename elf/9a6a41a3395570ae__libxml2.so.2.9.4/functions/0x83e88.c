// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、SBORROW4，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_00084112，根据条件分支处理。
// 名称：FUN_00083e88
// 地址：0x83e88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00083e88(int param_1,int param_2,int *param_3,int *param_4,int param_5,uint *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;

  if (((param_3 == (int *)0x0 || param_1 == 0) || (param_4 == (int *)0x0 || param_5 == 0)) ||
     (iVar9 = *param_3, iVar9 < 1)) {
LAB_00084112:
    uVar2 = 0xffffffff;
  }
  else {
    iVar10 = *(int *)(param_1 + 8);
    *param_3 = 0;
    *param_4 = 0;
    if ((iVar10 == 0) || (iVar5 = *(int *)(iVar10 + 0x28), iVar5 == 0)) {
      if (param_6 == (uint *)0x0) {
        if (param_2 != 0) goto LAB_0008410a;
        piVar11 = *(int **)(param_1 + 0x14);
joined_r0x000841ba:
        if (piVar11 == (int *)0x0) goto LAB_00084112;
      }
      else {
        piVar11 = *(int **)(param_1 + 0x14);
        *param_6 = (uint)(*piVar11 == 2);
        if (param_2 != 0) {
LAB_0008410a:
          piVar11 = *(int **)(param_1 + 0x4c);
          goto joined_r0x000841ba;
        }
      }
      iVar10 = piVar11[6];
      if (0 < iVar10) {
        iVar6 = 0;
        iVar5 = 0;
        do {
          iVar1 = piVar11[7] + iVar6 * 0x14;
          if (((-1 < *(int *)(iVar1 + 4)) &&
              (iVar14 = *(int *)(piVar11[7] + iVar6 * 0x14), iVar14 != 0)) &&
             (*(int *)(iVar14 + 0x14) != 0)) {
            if (*(int *)(iVar1 + 0xc) == 0x123457) {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar12 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar12)(*puVar4,"Unimplemented block at %s:%d\n","xmlregexp.c",0x10c6);
              iVar10 = piVar11[6];
            }
            else if (*(int *)(iVar1 + 0xc) == 0x123456) {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar12 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar12)(*puVar4,"Unimplemented block at %s:%d\n","xmlregexp.c",0x10c9);
              iVar10 = piVar11[6];
            }
            else {
              iVar13 = *(int *)(iVar1 + 8);
              if (iVar13 < 0) {
                if (((*(int *)(param_1 + 8) != 0) &&
                    (piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 8) +
                                       *(int *)(iVar1 + 4) * 4), piVar7 != (int *)0x0)) &&
                   (*piVar7 != 4)) {
                  if (*(int *)(iVar14 + 0x1c) != 0) goto LAB_00084074;
LAB_0008413c:
                  *(int *)(param_5 + iVar5 * 4) = *(int *)(iVar14 + 0x14);
                  goto LAB_0008407e;
                }
              }
              else {
                if (param_2 == 0) {
                  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + iVar13 * 4);
                }
                else {
                  iVar1 = *(int *)(*(int *)(param_1 + 0x54) + iVar13 * 4);
                }
                if (((*(int *)(param_1 + 8) == 0) ||
                    (iVar13 = *(int *)(*(int *)(param_1 + 8) + 0x18) + iVar13 * 8, iVar13 == 0)) ||
                   (iVar1 < *(int *)(iVar13 + 4))) {
                  if (*(int *)(iVar14 + 0x1c) == 0) goto LAB_0008413c;
LAB_00084074:
                  *(undefined4 *)(param_5 + iVar5 * 4) = *(undefined4 *)(iVar14 + 0x18);
LAB_0008407e:
                  iVar5 = iVar5 + 1;
                  *param_3 = *param_3 + 1;
                  iVar10 = piVar11[6];
                }
              }
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar10 && iVar5 < iVar9);
        if (0 < iVar10 && iVar5 < iVar9) {
          piVar7 = (int *)piVar11[7];
          iVar6 = 0;
          do {
            if (((-1 < piVar7[1]) && (iVar1 = *piVar7, iVar1 != 0)) &&
               ((*(int *)(iVar1 + 0x14) != 0 &&
                ((((1 < piVar7[3] - 0x123456U && (piVar7[2] < 0)) &&
                  (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 8) + 8) + piVar7[1] * 4),
                  piVar3 != (int *)0x0)) && (*piVar3 == 4)))))) {
              if (*(int *)(iVar1 + 0x1c) == 0) {
                *(int *)(param_5 + iVar5 * 4) = *(int *)(iVar1 + 0x14);
              }
              else {
                *(undefined4 *)(param_5 + iVar5 * 4) = *(undefined4 *)(iVar1 + 0x18);
              }
              iVar5 = iVar5 + 1;
              *param_4 = *param_4 + 1;
              iVar10 = piVar11[6];
            }
            iVar6 = iVar6 + 1;
            piVar7 = piVar7 + 5;
            bVar16 = SBORROW4(iVar10,iVar6);
            iVar1 = iVar10 - iVar6;
            bVar15 = iVar10 == iVar6;
            if (iVar6 < iVar10) {
              bVar16 = SBORROW4(iVar9,iVar5);
              iVar1 = iVar9 - iVar5;
              bVar15 = iVar9 == iVar5;
            }
          } while (!bVar15 && iVar1 < 0 == bVar16);
        }
      }
    }
    else {
      if (param_2 == 0) {
        iVar6 = *(int *)(param_1 + 0x38);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x48);
        if (iVar6 == -1) goto LAB_00084112;
      }
      if (param_6 != (uint *)0x0) {
        if (*(int *)(iVar5 + (*(int *)(iVar10 + 0x30) * iVar6 + iVar6) * 4) == 2) {
          *param_6 = 1;
        }
        else {
          *param_6 = 0;
        }
      }
      iVar1 = *(int *)(iVar10 + 0x30);
      if (0 < iVar1) {
        iVar13 = 0;
        iVar14 = iVar13;
        do {
          iVar8 = *(int *)(iVar5 + (iVar1 * iVar6 + iVar6 + iVar14 + 1) * 4);
          if (((0 < iVar8) && (iVar8 <= *(int *)(iVar10 + 0x24))) &&
             (*(int *)(iVar5 + (iVar1 + 1) * (iVar8 + -1) * 4) != 4)) {
            iVar1 = *param_3;
            *(undefined4 *)(param_5 + iVar13 * 4) =
                 *(undefined4 *)(*(int *)(iVar10 + 0x34) + iVar14 * 4);
            iVar13 = iVar13 + 1;
            *param_3 = iVar1 + 1;
            iVar1 = *(int *)(iVar10 + 0x30);
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < iVar1 && iVar13 < iVar9);
        if (0 < iVar1 && iVar13 < iVar9) {
          iVar14 = 0;
          do {
            iVar8 = *(int *)(iVar5 + (iVar1 * iVar6 + iVar6 + iVar14 + 1) * 4);
            if (((0 < iVar8) && (iVar8 <= *(int *)(iVar10 + 0x24))) &&
               (*(int *)(iVar5 + (iVar1 + 1) * (iVar8 + -1) * 4) == 4)) {
              iVar1 = *param_4;
              *(undefined4 *)(param_5 + iVar13 * 4) =
                   *(undefined4 *)(*(int *)(iVar10 + 0x34) + iVar14 * 4);
              iVar13 = iVar13 + 1;
              *param_4 = iVar1 + 1;
              iVar1 = *(int *)(iVar10 + 0x30);
            }
            iVar14 = iVar14 + 1;
            bVar16 = SBORROW4(iVar9,iVar13);
            iVar8 = iVar9 - iVar13;
            bVar15 = iVar9 == iVar13;
            if (iVar13 < iVar9) {
              bVar16 = SBORROW4(iVar1,iVar14);
              iVar8 = iVar1 - iVar14;
              bVar15 = iVar1 == iVar14;
            }
          } while (!bVar15 && iVar8 < 0 == bVar16);
        }
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}
