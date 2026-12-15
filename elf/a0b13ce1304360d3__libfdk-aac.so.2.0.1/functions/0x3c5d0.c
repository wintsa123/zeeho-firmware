// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_0003c670，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c5d0
// 地址：0x3c5d0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003c5d0(void *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8,undefined4 *param_9,uint *param_10,int *param_11,
                 int param_12,int param_13,int *param_14,uint param_15)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  int iVar21;
  int *local_103c;
  int local_1038;
  int *local_102c;
  undefined1 local_1028 [4100];

  iVar15 = 0;
  iVar18 = 0;
  iVar16 = 8;
  uVar12 = param_15 + 7 & (int)param_15 >> 0x20;
  if (param_15 < 0xfffffff9) {
    uVar12 = param_15;
  }
  iVar13 = (int)uVar12 >> 3;
  piVar17 = param_8 + param_7;
  iVar21 = param_7 + -1;
  do {
    iVar14 = iVar21;
    if (iVar18 <= iVar21) {
      piVar20 = piVar17;
      do {
        iVar6 = *piVar20;
        piVar20 = piVar20 + -1;
        iVar9 = iVar6 + -1;
        if (*piVar20 <= iVar9) {
          piVar7 = (int *)((int)param_1 + (iVar6 + iVar15) * 4);
          do {
            piVar7 = piVar7 + -1;
            iVar9 = iVar9 + -1;
            if (*piVar7 != 0) goto LAB_0003c670;
          } while (*piVar20 <= iVar9);
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != iVar18 + -1);
    }
LAB_0003c670:
    if (iVar18 < iVar14) {
      iVar18 = iVar14;
    }
    iVar16 = iVar16 + -1;
    iVar15 = iVar15 + iVar13;
    if (iVar16 == 0) {
      *param_11 = iVar18 + 1;
      if (param_13 < 1) {
        *param_10 = param_15;
      }
      else {
        piVar7 = param_14 + param_13;
        local_103c = param_14;
        iVar18 = 0;
        iVar15 = 0;
        piVar20 = param_14;
        do {
          if (param_7 < 0) {
            iVar16 = param_6;
          }
          else {
            piVar19 = param_8 + -1;
            puVar3 = param_10 + iVar15;
            do {
              piVar19 = piVar19 + 1;
              *puVar3 = *piVar20 * *piVar19 + iVar18;
              puVar3 = puVar3 + 1;
            } while (piVar19 != piVar17);
            iVar15 = iVar15 + 1 + param_7;
            iVar16 = param_6 - (param_7 + 1);
          }
          piVar19 = piVar20 + 1;
          iVar15 = iVar15 + iVar16;
          iVar18 = *piVar20 * iVar13 + iVar18;
          piVar20 = piVar19;
        } while (piVar19 != piVar7);
        iVar16 = 0;
        iVar18 = 0;
        param_10[iVar15] = param_15;
        do {
          if (param_7 < 1) {
            iVar15 = param_6;
          }
          else {
            puVar2 = (undefined4 *)(param_12 + iVar18 * 4);
            puVar8 = param_9;
            do {
              puVar10 = puVar8 + 1;
              *puVar2 = *puVar8;
              puVar2 = puVar2 + 1;
              puVar8 = puVar10;
            } while (param_9 + param_7 != puVar10);
            iVar18 = iVar18 + param_7;
            iVar15 = param_6 - param_7;
          }
          iVar18 = iVar18 + iVar15;
          iVar16 = iVar16 + 1;
        } while (param_13 != iVar16);
        iVar15 = 0;
        iVar18 = 0;
        piVar20 = param_14;
        do {
          if (param_7 < 1) {
            iVar21 = *piVar20;
            iVar16 = param_6;
          }
          else {
            iVar21 = *piVar20;
            piVar19 = (int *)(iVar15 * 0x3c + param_2 + -4);
            piVar5 = (int *)(param_2 + iVar18 * 4);
            do {
              piVar19 = piVar19 + 1;
              iVar16 = *piVar19;
              if (1 < iVar21) {
                iVar6 = 1;
                piVar4 = piVar19;
                iVar14 = iVar16;
                do {
                  piVar1 = piVar4 + 0xf;
                  iVar6 = iVar6 + 1;
                  piVar4 = piVar4 + 0xf;
                  iVar16 = iVar14 + *piVar1;
                  if (0x7fffffff - *piVar1 <= iVar14) {
                    iVar16 = 0x7fffffff;
                  }
                  iVar14 = iVar16;
                } while (iVar6 != iVar21);
              }
              piVar4 = piVar5 + 1;
              *piVar5 = iVar16;
              piVar5 = piVar4;
            } while ((int *)(param_2 + (iVar18 + param_7) * 4) != piVar4);
            iVar16 = param_6 - param_7;
            iVar18 = iVar18 + param_7;
          }
          iVar18 = iVar18 + iVar16;
          piVar20 = piVar20 + 1;
          iVar15 = iVar15 + iVar21;
        } while (piVar7 != piVar20);
        iVar15 = 0;
        iVar18 = 0;
        piVar20 = param_14;
        do {
          if (param_7 < 1) {
            iVar21 = *piVar20;
            iVar16 = param_6;
          }
          else {
            iVar21 = *piVar20;
            piVar19 = (int *)(iVar15 * 0x3c + param_3 + -4);
            piVar5 = (int *)(param_3 + iVar18 * 4);
            do {
              piVar19 = piVar19 + 1;
              iVar16 = *piVar19;
              if (1 < iVar21) {
                iVar6 = 1;
                piVar4 = piVar19;
                iVar14 = iVar16;
                do {
                  piVar1 = piVar4 + 0xf;
                  iVar6 = iVar6 + 1;
                  piVar4 = piVar4 + 0xf;
                  iVar16 = iVar14 + *piVar1;
                  if (0x7fffffff - *piVar1 <= iVar14) {
                    iVar16 = 0x7fffffff;
                  }
                  iVar14 = iVar16;
                } while (iVar6 != iVar21);
              }
              piVar4 = piVar5 + 1;
              *piVar5 = iVar16;
              piVar5 = piVar4;
            } while (piVar4 != (int *)(param_3 + (iVar18 + param_7) * 4));
            iVar16 = param_6 - param_7;
            iVar18 = iVar18 + param_7;
          }
          iVar18 = iVar18 + iVar16;
          piVar20 = piVar20 + 1;
          iVar15 = iVar15 + iVar21;
        } while (piVar7 != piVar20);
        iVar15 = 0;
        iVar18 = 0;
        piVar20 = param_14;
        do {
          if (param_7 < 1) {
            iVar21 = *piVar20;
            iVar16 = param_6;
          }
          else {
            iVar21 = *piVar20;
            piVar19 = (int *)(iVar15 * 0x3c + param_4 + -4);
            piVar5 = (int *)(param_4 + iVar18 * 4);
            do {
              piVar19 = piVar19 + 1;
              iVar16 = *piVar19;
              if (1 < iVar21) {
                iVar6 = 1;
                piVar4 = piVar19;
                iVar14 = iVar16;
                do {
                  piVar1 = piVar4 + 0xf;
                  iVar6 = iVar6 + 1;
                  piVar4 = piVar4 + 0xf;
                  iVar16 = iVar14 + *piVar1;
                  if (0x7fffffff - *piVar1 <= iVar14) {
                    iVar16 = 0x7fffffff;
                  }
                  iVar14 = iVar16;
                } while (iVar6 != iVar21);
              }
              piVar4 = piVar5 + 1;
              *piVar5 = iVar16;
              piVar5 = piVar4;
            } while ((int *)(param_4 + (iVar18 + param_7) * 4) != piVar4);
            iVar16 = param_6 - param_7;
            iVar18 = iVar18 + param_7;
          }
          iVar18 = iVar18 + iVar16;
          piVar20 = piVar20 + 1;
          iVar15 = iVar15 + iVar21;
        } while (piVar7 != piVar20);
        iVar15 = 0;
        iVar18 = 0;
        do {
          if (param_7 < 1) {
            iVar21 = *param_14;
            iVar16 = param_6;
          }
          else {
            iVar21 = *param_14;
            piVar20 = (int *)(iVar15 * 0x3c + param_5 + -4);
            piVar19 = (int *)(param_5 + iVar18 * 4);
            do {
              piVar20 = piVar20 + 1;
              iVar16 = *piVar20;
              if (1 < iVar21) {
                iVar6 = 1;
                piVar5 = piVar20;
                iVar14 = iVar16;
                do {
                  piVar4 = piVar5 + 0xf;
                  iVar6 = iVar6 + 1;
                  piVar5 = piVar5 + 0xf;
                  iVar16 = iVar14 + *piVar4;
                  if (0x7fffffff - *piVar4 <= iVar14) {
                    iVar16 = 0x7fffffff;
                  }
                  iVar14 = iVar16;
                } while (iVar6 != iVar21);
              }
              piVar5 = piVar19 + 1;
              *piVar19 = iVar16;
              piVar19 = piVar5;
            } while ((int *)(param_5 + (iVar18 + param_7) * 4) != piVar5);
            iVar16 = param_6 - param_7;
            iVar18 = iVar18 + param_7;
          }
          iVar18 = iVar18 + iVar16;
          param_14 = param_14 + 1;
          iVar15 = iVar15 + iVar21;
        } while (piVar7 != param_14);
        iVar15 = 0;
        local_1038 = 0;
        iVar18 = param_8[param_6];
        do {
          if (param_7 < 1) {
            iVar16 = *local_103c;
            piVar20 = param_8;
          }
          else {
            iVar16 = *local_103c;
            piVar20 = param_8;
            do {
              piVar19 = piVar20 + 1;
              iVar21 = piVar20[1] - *piVar20;
              if (0 < iVar16) {
                puVar2 = (undefined4 *)
                         ((int)param_1 + (local_1038 * iVar13 + *piVar20 + iVar21) * 4);
                iVar14 = 0;
                do {
                  if (0 < iVar21) {
                    puVar8 = (undefined4 *)(local_1028 + iVar15 * 4 + -4);
                    puVar10 = puVar2 + -iVar21;
                    do {
                      puVar11 = puVar10 + 1;
                      puVar8 = puVar8 + 1;
                      *puVar8 = *puVar10;
                      puVar10 = puVar11;
                    } while (puVar11 != puVar2);
                    iVar15 = iVar15 + iVar21;
                  }
                  iVar14 = iVar14 + 1;
                  puVar2 = puVar2 + iVar13;
                } while (iVar16 != iVar14);
              }
              piVar20 = piVar19;
            } while (piVar17 != piVar19);
            piVar20 = piVar17;
          }
          local_1038 = local_1038 + iVar16;
          local_103c = local_103c + 1;
          iVar15 = iVar16 * (iVar18 - *piVar20) + iVar15;
          local_102c = piVar17;
        } while (piVar7 != local_103c);
      }
      memcpy(param_1,local_1028,param_15 << 2);
      return;
    }
  } while( true );
}
