// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Invalid channel correlation. "，并访问全局量 LAB_00080898，根据条件分支处理。
// 名称：FUN_00080794
// 地址：0x80794
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00080794(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;

  iVar7 = param_6 * 4;
  if (*(int *)(param_4 + param_6 * 4) != 0) {
    return 0;
  }
  iVar3 = *param_1;
  piVar6 = *(int **)(param_3 + param_6 * 4);
  iVar5 = *(int *)(iVar3 + 0x1a0);
  *(undefined4 *)(param_4 + param_6 * 4) = 1;
  if (iVar5 != 0) {
    iVar3 = 0;
    piVar11 = piVar6;
    do {
      iVar3 = iVar3 + 1;
      if (*piVar11 != 0) {
        iVar8 = param_1[0x2d];
        iVar15 = param_1[0x2e];
        iVar9 = param_1[0x2b];
        iVar5 = param_1[0x30];
        param_2[2] = param_1[0x2a] + iVar7;
        iVar3 = *piVar6;
        iVar10 = param_1[0x2c];
        param_2[8] = param_1[0x2f] + iVar7;
        param_2[6] = iVar8 + iVar7;
        param_2[7] = iVar15 + iVar7;
        iVar8 = param_1[0x34];
        param_2[9] = *(int *)(iVar5 + param_6 * 4);
        iVar15 = param_1[0x32];
        iVar5 = *(int *)(iVar8 + param_6 * 4);
        iVar8 = param_1[0x3b];
        param_2[5] = iVar10 + iVar7;
        param_2[0xb] = iVar5;
        iVar5 = *(int *)(iVar15 + param_6 * 4);
        param_2[4] = iVar9 + iVar7;
        param_2[10] = iVar5;
        piVar11 = (int *)(*(int *)(iVar8 + param_6 * 4) + param_5 * 4);
        param_2[0xc] = (int)piVar11;
        goto joined_r0x0008092c;
      }
      piVar12 = piVar11 + 1;
      piVar11 = piVar11 + 0xb;
      FUN_00080794(param_1,param_2,param_3,param_4,param_5,*piVar12);
    } while (iVar5 != iVar3);
    iVar3 = *param_1;
  }
  av_log(iVar3,0x18,"Invalid channel correlation.\n");
  return 0xbebbb1b7;
joined_r0x0008092c:
  if (iVar3 != 0) {
    return 0;
  }
  iVar7 = *param_2;
  uVar17 = iVar7 - 1;
  piVar12 = (int *)(*(int *)(iVar8 + piVar6[1] * 4) + param_5 * 4);
  if (piVar6[1] == param_6) {
LAB_00080898:
    iVar3 = piVar6[0xb];
  }
  else {
    if (piVar6[2] != 0) {
      iVar7 = piVar6[4];
      if (piVar6[3] == 0) {
        uVar17 = uVar17 - iVar7;
        uVar13 = 1;
      }
      else {
        uVar13 = iVar7 + 1;
        iVar7 = -iVar7;
      }
      if (uVar13 < uVar17) {
        piVar16 = piVar12 + uVar13;
        piVar4 = piVar12 + uVar13 + 0x3fffffff + iVar7;
        piVar14 = piVar11 + uVar13;
        do {
          iVar7 = *piVar16;
          uVar1 = (longlong)piVar16[-1] * (longlong)piVar6[5] + 0x40;
          piVar16 = piVar16 + 1;
          uVar1 = (longlong)iVar7 * (longlong)piVar6[6] +
                  ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
          uVar1 = (longlong)*piVar16 * (longlong)piVar6[7] +
                  ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
          uVar1 = (longlong)*piVar4 * (longlong)piVar6[8] +
                  ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
          uVar1 = (longlong)piVar4[1] * (longlong)piVar6[9] +
                  ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
          lVar2 = (longlong)piVar4[2] * (longlong)piVar6[10] +
                  ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
          *piVar14 = ((uint)lVar2 >> 7 | (int)((ulonglong)lVar2 >> 0x20) << 0x19) + *piVar14;
          piVar4 = piVar4 + 1;
          piVar14 = piVar14 + 1;
        } while (piVar12 + uVar17 != piVar16);
      }
      goto LAB_00080898;
    }
    if (uVar17 < 2) goto LAB_00080898;
    piVar4 = piVar12;
    piVar16 = piVar11;
    do {
      piVar14 = piVar4 + 1;
      piVar16 = piVar16 + 1;
      uVar1 = (longlong)*piVar4 * (longlong)piVar6[5] + 0x40;
      uVar1 = (longlong)*piVar14 * (longlong)piVar6[6] +
              ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
      lVar2 = (longlong)piVar4[2] * (longlong)piVar6[7] +
              ((longlong)(int)(uVar1 >> 0x20) << 0x20 | uVar1 & 0xffffffff);
      *piVar16 = ((uint)lVar2 >> 7 | (int)((ulonglong)lVar2 >> 0x20) << 0x19) + *piVar16;
      piVar4 = piVar14;
    } while (piVar12 + iVar7 + -2 != piVar14);
    iVar3 = piVar6[0xb];
  }
  piVar6 = piVar6 + 0xb;
  goto joined_r0x0008092c;
}
