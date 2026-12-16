// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、LZCOUNT、FUN_000a46ec，操作全局量 LAB_0009613c、LAB_00096166，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095fe8
// 地址：0x95fe8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00095fe8(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined1 *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int *piVar21;
  int local_54;
  int local_2c [2];

  iVar18 = param_1[0x23];
  iVar14 = param_1[0x22];
  iVar3 = param_1[0x24];
  iVar2 = param_1[0x25];
  puVar10 = param_1 + iVar18;
  iVar15 = iVar14 + iVar18;
  param_5[2] = 0;
  FUN_000a8b30(puVar10,iVar14 * 4);
  if (iVar18 < iVar15) {
    local_54 = 0x147ae14;
    piVar6 = param_1 + iVar18 + 0x400000a5;
    iVar19 = iVar18;
    if (iVar2 <= iVar3) goto LAB_0009613c;
    do {
      iVar11 = *(int *)(param_2 + iVar19 * 4);
      uVar16 = 0x1f;
      piVar7 = (int *)(iVar11 + iVar3 * 4);
      piVar21 = (int *)(iVar11 + iVar2 * 4);
      piVar4 = piVar7;
      do {
        piVar20 = piVar4 + 1;
        if ((int)(LZCOUNT(*piVar4) - 1U) <= (int)uVar16) {
          uVar16 = LZCOUNT(*piVar4) - 1U;
        }
        piVar4 = piVar20;
      } while (piVar20 != piVar21);
      iVar11 = 0;
      piVar4 = param_1 + 0x25;
      do {
        piVar8 = piVar7 + 1;
        iVar11 = iVar11 + (((int)((ulonglong)
                                  ((longlong)(*piVar7 << (uVar16 & 0xff)) * (longlong)piVar4[1]) >>
                                 0x20) << 1) >> (0x10U - piVar4[0x41] & 0xff));
        piVar7 = piVar8;
        piVar4 = piVar4 + 1;
        piVar20 = piVar6;
      } while (piVar8 != piVar21);
      while( true ) {
        piVar6 = piVar20 + 1;
        piVar20[1] = iVar11;
        if (iVar19 < param_4) {
          iVar12 = *param_3;
        }
        else {
          iVar12 = param_3[1];
        }
        piVar20[0x23] = (0x1e - iVar12) - uVar16;
        uVar16 = piVar20[0x22];
        if ((int)(1 - uVar16) < 6) {
          if (~uVar16 == 0 || -1 < (int)uVar16) {
            iVar5 = 0x147ae14 >> (uVar16 + 1 & 0xff);
          }
          else {
            iVar5 = 0x147ae14 << (~uVar16 & 0xff);
          }
          iVar12 = uVar16 + 1;
          iVar5 = iVar5 + (*piVar20 >> 1);
        }
        else {
          iVar12 = 0;
          iVar5 = local_54;
        }
        iVar19 = iVar19 + 1;
        iVar11 = FUN_000a46ec(iVar11,iVar5,local_2c);
        piVar20[0x67] = (piVar20[0x23] - iVar12) + local_2c[0];
        piVar20[0x45] = iVar11;
        if (piVar6 == param_1 + iVar15 + 0xa5) {
          puVar13 = puVar10;
          goto LAB_00096166;
        }
        if (iVar3 < iVar2) break;
LAB_0009613c:
        uVar16 = 0x1f;
        iVar11 = 0;
        piVar20 = piVar6;
      }
    } while( true );
  }
  goto LAB_000961fa;
LAB_00096166:
  do {
    iVar2 = puVar13[0x10c];
    if (iVar2 < 4) {
      uVar16 = 3 - iVar2;
      if (0x1e < (int)uVar16) {
        uVar16 = 0x1f;
      }
      bVar1 = (int)puVar13[0xea] >> (uVar16 & 0xff) < 0x50000000;
    }
    else {
      uVar16 = iVar2 - 3;
      if (0x1e < (int)uVar16) {
        uVar16 = 0x1f;
      }
      if ((int)puVar13[0xea] < 0x50000000 >> (uVar16 & 0xff)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
    }
    if (!bVar1) {
      if ((puVar13[-2] != 0) || (puVar13[-1] != 0)) {
        iVar2 = puVar13[200];
        iVar19 = (int)((ulonglong)((longlong)(int)puVar13[0xa6] * 0x5b6db700) >> 0x20) * 2;
        iVar3 = puVar13[199];
        if (iVar3 < iVar2) {
          uVar16 = iVar2 - iVar3;
          if (0x1e < (int)uVar16) {
            uVar16 = 0x1f;
          }
          if (iVar19 < (int)puVar13[0xa5] >> (uVar16 & 0xff)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        else {
          uVar16 = iVar3 - iVar2;
          if (0x1e < (int)uVar16) {
            uVar16 = 0x1f;
          }
          bVar1 = iVar19 >> (uVar16 & 0xff) < (int)puVar13[0xa5];
        }
        if (bVar1) {
          iVar3 = puVar13[0xc6];
          if (iVar3 < iVar2) {
            uVar16 = iVar2 - iVar3;
            if (0x1e < (int)uVar16) {
              uVar16 = 0x1f;
            }
            if (iVar19 < (int)puVar13[0xa4] >> (uVar16 & 0xff)) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
          }
          else {
            uVar16 = iVar3 - iVar2;
            if (0x1e < (int)uVar16) {
              uVar16 = 0x1f;
            }
            bVar1 = iVar19 >> (uVar16 & 0xff) < (int)puVar13[0xa4];
          }
          if (bVar1) goto LAB_000961f2;
        }
      }
      *puVar13 = 1;
    }
LAB_000961f2:
    puVar13 = puVar13 + 1;
  } while (puVar13 != param_1 + iVar15);
LAB_000961fa:
  if (0 < iVar14) {
    bVar1 = false;
    iVar3 = 0;
    iVar2 = 0;
    iVar19 = 0;
    iVar11 = 0;
    piVar6 = param_1 + -1;
    do {
      if (piVar6[1] != 0) {
        iVar5 = piVar6[0x10d];
        iVar12 = iVar5;
        if (iVar5 < iVar2) {
          iVar12 = iVar2;
        }
        if (iVar19 >> (iVar12 - iVar2 & 0xffU) < piVar6[0xeb] >> (iVar12 - iVar5 & 0xffU)) {
          bVar1 = true;
          iVar2 = iVar12;
          iVar3 = iVar11;
          iVar19 = piVar6[0xeb];
        }
      }
      iVar11 = iVar11 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar14 != iVar11);
    if (bVar1) {
      *param_5 = (char)iVar3;
      param_5[1] = 1;
      goto LAB_00096258;
    }
  }
  param_5[1] = 0;
  *param_5 = 0;
LAB_00096258:
  if (iVar14 < iVar15) {
    piVar6 = param_1 + iVar14;
    do {
      piVar4 = piVar6 + 1;
      if (*piVar6 != 0) {
        param_5[2] = 1;
      }
      piVar6 = piVar4;
    } while (param_1 + iVar15 != piVar4);
  }
  if (0 < iVar18) {
    puVar13 = param_1 + iVar14;
    do {
      puVar17 = param_1 + 1;
      *param_1 = *puVar13;
      uVar9 = puVar13[200];
      param_1[0xa6] = puVar13[0xa6];
      param_1[200] = uVar9;
      uVar9 = puVar13[0x10c];
      param_1[0xea] = puVar13[0xea];
      param_1[0x10c] = uVar9;
      puVar13 = puVar13 + 1;
      param_1 = puVar17;
    } while (puVar10 != puVar17);
  }
  return;
}
