// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、__stack_chk_fail，操作全局量 LAB_002f0876、LAB_002f07e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f07cc
// 地址：0x2f07cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002f07cc(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,int param_9,int *param_10,undefined4 param_11
                 ,int param_12)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 uVar12;
  int iVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  int iVar19;
  undefined1 uVar20;
  int iVar21;
  bool bVar22;

  param_7 = param_9 + param_3 * 0x20;
  param_8 = 0;
  do {
    iVar4 = 0;
    iVar5 = param_7;
    iVar7 = param_6;
    do {
      iVar17 = *(int *)(iVar5 + 0x860);
      iVar16 = *(int *)(iVar5 + 0x864);
      iVar15 = *(int *)(iVar5 + 0x868);
      iVar19 = *(int *)(iVar5 + 0x86c);
      iVar21 = *(int *)(iVar5 + 0x870);
      iVar13 = *(int *)(iVar5 + 0x874);
      iVar11 = *(int *)(iVar5 + 0x878);
      iVar9 = *(int *)(iVar5 + 0x87c);
      if (param_4 < iVar17) {
        if (iVar17 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar16 <= param_4) goto LAB_002f0876;
LAB_002f07e6:
        if (iVar16 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar15 <= param_4) goto LAB_002f0880;
LAB_002f07f0:
        if (iVar15 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar19 <= param_4) goto LAB_002f088a;
LAB_002f07fa:
        if (iVar19 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar21 <= param_4) goto LAB_002f0894;
LAB_002f0804:
        if (iVar21 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar13 <= param_4) goto LAB_002f089e;
LAB_002f080e:
        if (iVar13 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar11 <= param_4) goto LAB_002f08a8;
LAB_002f0818:
        if (iVar11 <= param_1) {
          iVar4 = iVar4 + 1;
        }
        if (iVar9 <= param_4) goto LAB_002f08b2;
LAB_002f0822:
        if (iVar9 <= param_1) {
          iVar4 = iVar4 + 1;
        }
      }
      else {
        if (iVar17 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar16) goto LAB_002f07e6;
LAB_002f0876:
        if (iVar16 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar15) goto LAB_002f07f0;
LAB_002f0880:
        if (iVar15 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar19) goto LAB_002f07fa;
LAB_002f088a:
        if (iVar19 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar21) goto LAB_002f0804;
LAB_002f0894:
        if (iVar21 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar13) goto LAB_002f080e;
LAB_002f089e:
        if (iVar13 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar11) goto LAB_002f0818;
LAB_002f08a8:
        if (iVar11 == param_4) {
          iVar4 = iVar4 + 2;
        }
        if (param_4 < iVar9) goto LAB_002f0822;
LAB_002f08b2:
        if (iVar9 == param_4) {
          iVar4 = iVar4 + 2;
        }
      }
      iVar7 = iVar7 + -1;
      iVar5 = iVar5 + -0x20;
    } while (-1 < iVar7);
    iVar4 = param_8 + iVar4;
    param_1 = param_1 + -1;
    iVar5 = param_4 + -1;
    if (param_2 <= iVar4) {
      iVar7 = param_8;
      if (param_2 == iVar4) {
        iVar5 = param_4 + -2;
        iVar7 = param_2;
      }
      iVar9 = param_9 + param_6 * 0x20;
      iVar4 = param_9 + param_6 * 8;
      do {
        uVar2 = *(int *)(iVar9 + 0x89c) - iVar5;
        uVar3 = uVar2;
        if ((int)uVar2 < 2) {
          uVar3 = 0;
        }
        if (1 < (int)uVar2) {
          if ((int)uVar3 < 0x10) {
            uVar3 = uVar3 & 0xff;
          }
          else {
            uVar3 = 0x10;
          }
        }
        iVar11 = *(int *)(iVar9 + 0x898) - iVar5;
        if (iVar11 < 2) {
          uVar6 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar6 = (undefined1)iVar11;
        }
        else {
          uVar6 = 0x10;
        }
        iVar11 = *(int *)(iVar9 + 0x894) - iVar5;
        if (iVar11 < 2) {
          uVar8 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar8 = (undefined1)iVar11;
        }
        else {
          uVar8 = 0x10;
        }
        iVar11 = *(int *)(iVar9 + 0x890) - iVar5;
        if (iVar11 < 2) {
          uVar10 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar10 = (undefined1)iVar11;
        }
        else {
          uVar10 = 0x10;
        }
        iVar11 = *(int *)(iVar9 + 0x88c) - iVar5;
        if (iVar11 < 2) {
          uVar12 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar12 = (undefined1)iVar11;
        }
        else {
          uVar12 = 0x10;
        }
        iVar11 = *(int *)(iVar9 + 0x888) - iVar5;
        if (iVar11 < 2) {
          uVar20 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar20 = (undefined1)iVar11;
        }
        else {
          uVar20 = 0x10;
        }
        iVar11 = *(int *)(iVar9 + 0x884) - iVar5;
        if (iVar11 < 2) {
          uVar18 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar18 = (undefined1)iVar11;
        }
        else {
          uVar18 = 0x10;
        }
        iVar11 = *(int *)(iVar9 + 0x880) - iVar5;
        if (iVar11 < 2) {
          uVar14 = 0;
        }
        else if (iVar11 < 0x10) {
          uVar14 = (undefined1)iVar11;
        }
        else {
          uVar14 = 0x10;
        }
        param_6 = param_6 + -1;
        *(undefined1 *)(iVar4 + 0x10) = uVar14;
        *(undefined1 *)(iVar4 + 0x11) = uVar18;
        iVar9 = iVar9 + -0x20;
        *(undefined1 *)(iVar4 + 0x12) = uVar20;
        *(undefined1 *)(iVar4 + 0x13) = uVar12;
        *(undefined1 *)(iVar4 + 0x14) = uVar10;
        *(undefined1 *)(iVar4 + 0x15) = uVar8;
        *(undefined1 *)(iVar4 + 0x16) = uVar6;
        *(char *)(iVar4 + 0x17) = (char)uVar3;
        iVar4 = iVar4 + -8;
      } while (-1 < param_6);
      if (iVar7 < param_2) {
        iVar4 = 0;
        iVar9 = 0;
        do {
          iVar11 = param_9 + iVar9 * 8 + iVar4;
          if (*(byte *)(iVar11 + 0x10) - 2 < 0xe) {
            iVar7 = iVar7 + 1;
            *(byte *)(iVar11 + 0x10) = *(byte *)(iVar11 + 0x10) + 1;
          }
          else if ((*(int *)(param_9 + (iVar9 * 8 + iVar4 + 0x220) * 4) == iVar5 + 1) &&
                  (iVar7 + 1 < param_2)) {
            iVar7 = iVar7 + 2;
            *(undefined1 *)(iVar11 + 0x10) = 2;
          }
          if (iVar9 != 0) {
            iVar4 = iVar4 + 1;
          }
          bVar22 = SBORROW4(iVar4,7);
          iVar11 = iVar4 + -7;
          if (iVar4 < 8) {
            bVar22 = SBORROW4(iVar7,param_2);
            iVar11 = iVar7 - param_2;
          }
          iVar9 = 1 - iVar9;
        } while (iVar11 < 0 != bVar22);
        iVar5 = 0;
        if (iVar7 < param_2) {
          iVar4 = iVar5;
          do {
            iVar9 = param_9 + iVar5 * 8 + iVar4;
            bVar1 = *(byte *)(iVar9 + 0x10);
            if (bVar1 < 0x10) {
              iVar7 = iVar7 + 1;
              *(byte *)(iVar9 + 0x10) = bVar1 + 1;
            }
            if (iVar5 != 0) {
              iVar4 = iVar4 + 1;
            }
            bVar22 = SBORROW4(iVar4,7);
            iVar9 = iVar4 + -7;
            if (iVar4 < 8) {
              bVar22 = SBORROW4(iVar7,param_2);
              iVar9 = iVar7 - param_2;
            }
            iVar5 = 1 - iVar5;
          } while (iVar9 < 0 != bVar22);
        }
      }
      if (param_12 != *param_10) {
        param_5 = param_2;
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(1);
      }
      return;
    }
    param_4 = iVar5;
    param_8 = iVar4;
  } while( true );
}
