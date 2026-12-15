// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、SBORROW4、av_crc_get_table、av_crc、i，使用字符串 "sample rate change detected in adjacent frame…"，并访问全局量 LAB_000fc5d0，根据条件分支处理。
// 名称：FUN_000fc52c
// 地址：0xfc52c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000fc52c(int param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;

  if (param_3[4] == param_2[4]) {
    iVar9 = 7;
    iVar8 = 0;
  }
  else {
    iVar9 = 0xe;
    iVar8 = 7;
    av_log(*(undefined4 *)(param_1 + 4),param_4 + 0x18,
           "sample rate change detected in adjacent frames\n");
  }
  if (param_3[6] != param_2[6]) {
    av_log(*(undefined4 *)(param_1 + 4),param_4 + 0x18,
           "bits per sample change detected in adjacent frames\n");
    iVar8 = iVar9;
  }
  if (param_3[0xc] != param_2[0xc]) {
    iVar8 = iVar8 + 10;
    av_log(*(undefined4 *)(param_1 + 4),param_4 + 0x18,
           "blocking strategy change detected in adjacent frames\n");
  }
  if (param_3[5] == param_2[5]) {
    uVar10 = param_3[10];
    piVar11 = (int *)param_3[0xb];
    uVar3 = param_2[10];
    if (((int)piVar11 + (-(uint)(uVar10 < uVar3) - param_2[0xb]) == param_2[7] >> 0x1f &&
         uVar10 - uVar3 == param_2[7]) ||
       (piVar11 == (int *)(param_2[0xb] + (uint)(0xfffffffe < uVar3)) && uVar10 == uVar3 + 1)) {
      bVar15 = iVar8 != 0;
    }
    else {
LAB_000fc5d0:
      uVar4 = uVar3;
      for (piVar2 = param_2; piVar2 != param_3; piVar2 = (int *)piVar2[0xe]) {
        piVar5 = (int *)piVar2[1];
        if (((*piVar5 < 0x32) || (piVar5[1] < 0x32)) || (piVar5[2] < 0x32)) {
          uVar3 = uVar3 + 1;
          uVar4 = uVar4 + piVar2[7];
        }
      }
      if (((int *)((int)uVar3 >> 0x1f) == piVar11 && uVar3 == uVar10) ||
         ((int *)((int)uVar4 >> 0x1f) == piVar11 && uVar4 == uVar10)) {
        bVar15 = iVar8 != 0;
      }
      else {
        bVar15 = true;
      }
      iVar8 = iVar8 + 7;
      av_log(*(undefined4 *)(param_1 + 4),param_4 + 0x18,
             "sample/frame number mismatch in adjacent frames\n");
    }
    if (!bVar15) {
      return iVar8;
    }
LAB_000fc646:
    piVar2 = (int *)param_2[0xe];
    if (param_3 != piVar2) goto LAB_000fc64c;
LAB_000fc714:
    uVar3 = 100000;
    iVar6 = *(int *)param_2[1];
    bVar15 = SBORROW4(iVar6,100000);
    iVar9 = iVar6 + -100000;
    bVar13 = iVar6 == 100000;
    if (!bVar13) {
      bVar15 = SBORROW4(iVar6,0x31);
      iVar9 = iVar6 + -0x31;
    }
    bVar14 = iVar6 != 0x31;
    bVar12 = iVar9 < 0;
    if ((bVar13 || !bVar14) || bVar12 != bVar15) {
      uVar3 = 1;
    }
    if ((!bVar13 && bVar14) && bVar12 == bVar15) {
      uVar3 = 0;
    }
    if ((bVar13 || !bVar14) || bVar12 != bVar15) {
      piVar11 = param_2;
    }
    piVar5 = piVar2;
    if ((!bVar13 && bVar14) && bVar12 == bVar15) goto LAB_000fc684;
  }
  else {
    iVar8 = iVar8 + 7;
    av_log(*(undefined4 *)(param_1 + 4),param_4 + 0x18,
           "number of channels change detected in adjacent frames\n");
    uVar10 = param_3[10];
    piVar11 = (int *)param_3[0xb];
    uVar3 = param_2[10];
    if ((int)piVar11 + (-(uint)(uVar10 < uVar3) - param_2[0xb]) == param_2[7] >> 0x1f &&
        uVar10 - uVar3 == param_2[7]) goto LAB_000fc646;
    if ((int *)(param_2[0xb] + (uint)(0xfffffffe < uVar3)) != piVar11 || uVar3 + 1 != uVar10)
    goto LAB_000fc5d0;
    piVar2 = (int *)param_2[0xe];
    if (param_3 == piVar2) goto LAB_000fc714;
LAB_000fc64c:
    if (param_3 == (int *)piVar2[0xe]) {
      iVar9 = 0;
      iVar6 = 1;
    }
    else if (param_3 == (int *)((int *)piVar2[0xe])[0xe]) {
      iVar9 = 1;
      iVar6 = 2;
    }
    else {
      iVar9 = 2;
      iVar6 = 3;
    }
    uVar3 = 100000;
    iVar7 = *(int *)(param_2[1] + iVar6 * 4);
    bVar15 = SBORROW4(iVar7,100000);
    iVar6 = iVar7 + -100000;
    bVar13 = iVar7 == 100000;
    if (!bVar13) {
      bVar15 = SBORROW4(iVar7,0x31);
      iVar6 = iVar7 + -0x31;
    }
    if ((bVar13 || iVar7 == 0x31) || iVar6 < 0 != bVar15) {
      uVar3 = 1;
    }
    if ((!bVar13 && iVar7 != 0x31) && iVar6 < 0 == bVar15) goto LAB_000fc684;
    if (*(int *)(param_2[1] + iVar9 * 4) < 0x32) {
      piVar5 = param_3;
      piVar11 = param_2;
      if (0x31 < *(int *)(piVar2[1] + iVar9 * 4)) {
        uVar3 = 0;
        piVar5 = piVar2;
      }
    }
    else {
      do {
        piVar11 = piVar2;
        piVar2 = (int *)piVar11[0xe];
      } while (param_3 != piVar2);
      uVar3 = 0;
      piVar5 = piVar2;
    }
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  uVar10 = piVar2[3];
  iVar9 = *piVar5 - *piVar11;
  uVar4 = piVar2[1] + *piVar11;
  if (uVar10 <= uVar4) {
    uVar4 = uVar4 - (uVar10 - *piVar2);
  }
  iVar6 = uVar10 - uVar4;
  if (iVar9 <= (int)(uVar10 - uVar4)) {
    iVar6 = iVar9;
  }
  uVar1 = av_crc_get_table(1);
  iVar9 = av_crc(uVar1,0,uVar4,iVar6);
  iVar6 = (*piVar5 - *piVar11) - iVar6;
  if (iVar6 != 0) {
    piVar11 = *(int **)(param_1 + 0x1c);
    uVar10 = piVar11[3];
    uVar4 = piVar11[1] + (*piVar5 - iVar6);
    if (uVar10 <= uVar4) {
      uVar4 = uVar4 - (uVar10 - *piVar11);
    }
    if ((int)(uVar10 - uVar4) <= iVar6) {
      iVar6 = uVar10 - uVar4;
    }
    uVar1 = av_crc_get_table(1);
    iVar9 = av_crc(uVar1,iVar9,uVar4,iVar6);
  }
  if ((iVar9 == 0) == uVar3) {
    return iVar8;
  }
LAB_000fc684:
  av_log(*(undefined4 *)(param_1 + 4),param_4 + 0x18,
         "crc check failed from offset %i (frame %lld) to %i (frame %lld)\n",*param_2,param_2[10],
         param_2[0xb],*param_3);
  return iVar8 + 0x32;
}
