// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、VectorSignedToFloat、av_frame_free、FUN_0007d5ac、av_log，使用字符串 "frame id #%d (pts_time=%f) selected from a se…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006f50c
// 地址：0x6f50c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0006f50c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double local_1828 [768];

  iVar7 = *(int *)(param_1 + 0x2c);
  pdVar8 = local_1828;
  iVar6 = *(int *)(iVar7 + 4);
  memset(local_1828,0,0x1800);
  piVar2 = *(int **)(iVar7 + 0xc);
  dVar13 = 0.0;
  dVar15 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
  pdVar5 = local_1828;
  piVar3 = piVar2 + iVar6 * 0x301;
  while( true ) {
    pdVar5 = pdVar5 + 1;
    if (0 < iVar6) {
      piVar4 = piVar3 + iVar6 * -0x301;
      do {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 0x301;
        dVar12 = (double)VectorSignedToFloat(*piVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar13 = dVar13 + dVar12;
      } while (piVar3 != piVar4);
      *pdVar8 = dVar13;
    }
    piVar3 = piVar3 + 1;
    *pdVar8 = dVar13 / dVar15;
    pdVar8 = pdVar8 + 1;
    if (local_1828 + 0x300 == pdVar8) break;
    dVar13 = *pdVar5;
  }
  if (iVar6 < 1) {
    iVar10 = 0;
    iVar9 = 0;
  }
  else {
    dVar13 = -1.0;
    iVar9 = 0;
    iVar10 = 0;
    piVar3 = piVar2;
    do {
      dVar15 = 0.0;
      piVar4 = piVar3;
      pdVar5 = local_1828;
      do {
        piVar4 = piVar4 + 1;
        dVar12 = *pdVar5;
        pdVar5 = pdVar5 + 1;
        dVar14 = (double)VectorSignedToFloat(*piVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar15 = dVar15 + (dVar12 - dVar14) * (dVar12 - dVar14);
      } while (local_1828 + 0x300 != pdVar5);
      if ((iVar10 == 0) || (in_fpscr = in_fpscr & 0xfffffff, dVar15 < dVar13)) {
        iVar9 = iVar10;
        dVar13 = dVar15;
      }
      iVar10 = iVar10 + 1;
      piVar3 = piVar3 + 0x301;
    } while (iVar6 != iVar10);
    iVar10 = 0;
    while( true ) {
      memset(piVar2 + iVar10 * 0x301 + 1,0,0xc00);
      iVar11 = iVar9;
      if (iVar9 != iVar10) {
        av_frame_free(*(int *)(iVar7 + 0xc) + iVar10 * 0xc04);
        iVar11 = iVar10;
      }
      iVar10 = iVar11 + 1;
      if (iVar6 == iVar10) break;
      piVar2 = *(int **)(iVar7 + 0xc);
    }
    iVar10 = iVar9 * 0xc04;
    piVar2 = (int *)(*(int *)(iVar7 + 0xc) + iVar10);
  }
  iVar11 = *piVar2;
  *(undefined4 *)(iVar7 + 4) = 0;
  dVar12 = (double)VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x10),(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(*(undefined4 *)(iVar7 + 0x14),(byte)(in_fpscr >> 0x16) & 3);
  dVar15 = (double)FUN_0007d5ac(*(undefined4 *)(iVar11 + 0x88),*(undefined4 *)(iVar11 + 0x8c));
  av_log(param_1,0x20,"frame id #%d (pts_time=%f) selected from a set of %d images\n",iVar9,
         (dVar12 / dVar13) * dVar15,iVar6);
  *(undefined4 *)(*(int *)(iVar7 + 0xc) + iVar10) = 0;
  return iVar11;
}
