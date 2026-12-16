// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00089d12、FUN_00089cc8、xmlSchemaFreeValue、VectorSignedToFloat、floor，操作全局量 DAT_000bab54、DAT_000bab84，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008aac4
// 地址：0x8aac4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * FUN_0008aac4(int *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_fpscr;
  double in_d0;
  double dVar12;
  double dVar13;
  double dVar14;

  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (((*param_1 != 4) && (1 < *param_1 - 10U)) || ((*(ushort *)(param_1 + 6) & 0x1ffe) == 0)) {
    piVar2 = (int *)FUN_00089d12(param_1);
    return piVar2;
  }
  iVar3 = FUN_00089cc8(0xc);
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  *(double *)(iVar3 + 0x10) = *(double *)(iVar3 + 0x10) - in_d0;
  piVar2 = (int *)FUN_00089cc8(*param_1);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar4 = FUN_00089d12(param_1);
  if (iVar4 == 0) {
    xmlSchemaFreeValue(piVar2);
    return (int *)0x0;
  }
  if ((*(byte *)(iVar4 + 0xc) & 0xf) == 0) {
    *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) & 0xf0 | 1;
  }
  dVar14 = (double)VectorSignedToFloat(((int)((uint)*(ushort *)(iVar4 + 0x18) << 0x13) >> 0x14) *
                                       0x3c,(byte)(in_fpscr >> 0x16) & 3);
  dVar14 = *(double *)(iVar3 + 0x10) - dVar14;
  *(double *)(iVar3 + 0x10) = dVar14;
  *(ushort *)(iVar4 + 0x18) = *(ushort *)(iVar4 + 0x18) & 0xe001;
  if ((*(ushort *)(iVar4 + 0xc) & 0x1f0) == 0) {
    *(ushort *)(iVar4 + 0xc) = *(ushort *)(iVar4 + 0xc) & 0xfe0f | 0x10;
  }
  dVar13 = (double)VectorSignedToFloat((*(byte *)(iVar4 + 0xc) & 0xf) + *(int *)(iVar3 + 8) + -1,
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar12 = floor(dVar13 / 12.0);
  dVar12 = (dVar13 - dVar12 * 12.0) + 1.0;
  uVar9 = (uint)(0.0 < dVar12) * (int)(longlong)dVar12 & 0xf;
  *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) & 0xf0 | (byte)uVar9;
  dVar12 = floor(dVar13 / 12.0);
  iVar5 = (int)(longlong)dVar12 + *(int *)(iVar4 + 8);
  piVar2[2] = iVar5;
  if (iVar5 == 0) {
    if (*(int *)(iVar4 + 8) < 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = -1;
    }
    piVar2[2] = iVar5;
  }
  *(ushort *)(piVar2 + 6) = *(ushort *)(piVar2 + 6) & 0xe000 | *(byte *)(iVar4 + 0x18) & 1;
  dVar14 = dVar14 + *(double *)(iVar4 + 0x10);
  dVar12 = (double)VectorSignedToFloat((int)(longlong)dVar14,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = floor(dVar12 / 60.0);
  in_fpscr = in_fpscr & 0xfffffff;
  if (dVar14 != 0.0) {
    dVar13 = floor(dVar14 / 60.0);
    dVar14 = dVar14 - dVar13 * 60.0;
  }
  *(double *)(piVar2 + 4) = dVar14;
  dVar13 = (double)VectorSignedToFloat((int)(longlong)dVar12 +
                                       ((*(uint *)(iVar4 + 0xc) & 0xfffff) >> 0xe),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar14 = floor(dVar13 / 60.0);
  dVar12 = floor(dVar13 / 60.0);
  dVar13 = dVar13 - dVar14 * 60.0;
  dVar12 = (double)VectorSignedToFloat((int)(longlong)dVar12 +
                                       ((*(byte *)(iVar4 + 0xd) & 0x3f) >> 1),
                                       (byte)(in_fpscr >> 0x16) & 3);
  dVar14 = floor(dVar12 / 24.0);
  dVar14 = dVar12 - dVar14 * 24.0;
  piVar2[3] = (uint)(0.0 < dVar14) * (int)(longlong)dVar14 * 0x200 & 0x3e00 |
              (uint)(0.0 < dVar13) * (int)(longlong)dVar13 * 0x4000 & 0xfc000 |
              piVar2[3] & 0xfff001ffU;
  dVar14 = floor(dVar12 / 24.0);
  uVar8 = piVar2[2];
  uVar1 = *(ushort *)(iVar4 + 0xc);
  if (((uVar8 != 0) && ((*(byte *)(piVar2 + 3) & 0xf) != 0)) && (uVar9 < 0xd)) {
    if ((((uVar8 & 3) == 0) && (FUN_000a663c(uVar8,100), extraout_r1 != 0)) ||
       (FUN_000a663c(uVar8,400), extraout_r1_00 == 0)) {
      uVar6 = *(uint *)(&DAT_000bab54 + uVar9 * 4);
    }
    else {
      uVar6 = (&DAT_000bab84)[uVar9];
    }
    if (uVar6 < (uVar1 & 0x1ff) >> 4) {
      if ((((uVar8 & 3) == 0) && (FUN_000a663c(uVar8,100), extraout_r1_01 != 0)) ||
         (FUN_000a663c(uVar8,400), extraout_r1_02 == 0)) {
        uVar9 = *(uint *)(&DAT_000bab54 + uVar9 * 4);
      }
      else {
        uVar9 = (&DAT_000bab84)[uVar9];
      }
      goto LAB_0008ad46;
    }
  }
  if ((uVar1 & 0x1f0) == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = (uVar1 & 0x1ff) >> 4;
  }
LAB_0008ad46:
  uVar9 = (int)(longlong)dVar14 + *(int *)(iVar3 + 0xc) + uVar9;
  do {
    uVar8 = piVar2[2];
    uVar6 = *(byte *)(piVar2 + 3) & 0xf;
    if ((int)uVar9 < 1) {
      dVar12 = (double)VectorSignedToFloat(uVar6 - 2,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = floor(dVar12 / 12.0);
      uVar10 = (uint)(longlong)((dVar12 - dVar14 * 12.0) + 1.0);
      dVar14 = floor(dVar12 / 12.0);
      uVar11 = (int)(longlong)dVar14 + uVar8;
      if (uVar11 == 0) {
        uVar11 = 0xffffffff;
      }
      if (0xb < (int)uVar10) {
        uVar10 = 0xc;
      }
      iVar5 = (uVar10 & ~((int)uVar10 >> 0x1f)) - 1;
      if ((((uVar11 & 3) == 0) && (FUN_000a663c(uVar11,100), extraout_r1_03 != 0)) ||
         (FUN_000a663c(uVar11,400), extraout_r1_04 == 0)) {
        iVar5 = *(int *)(&DAT_000bab58 + iVar5 * 4);
      }
      else {
        iVar5 = *(int *)(&DAT_000bab88 + iVar5 * 4);
      }
      iVar7 = -1;
    }
    else {
      iVar5 = uVar6 - 1;
      if ((((uVar8 & 3) == 0) && (FUN_000a663c(uVar8,100), extraout_r1_05 != 0)) ||
         (FUN_000a663c(uVar8,400), extraout_r1_06 == 0)) {
        iVar7 = *(int *)(&DAT_000bab58 + iVar5 * 4);
      }
      else {
        iVar7 = *(int *)(&DAT_000bab88 + iVar5 * 4);
      }
      if ((int)uVar9 <= iVar7) break;
      if ((((uVar8 & 3) == 0) && (FUN_000a663c(uVar8,100), extraout_r1_07 != 0)) ||
         (FUN_000a663c(uVar8,400), extraout_r1_08 == 0)) {
        iVar5 = *(int *)(&DAT_000bab58 + iVar5 * 4);
      }
      else {
        iVar5 = *(int *)(&DAT_000bab88 + iVar5 * 4);
      }
      iVar5 = -iVar5;
      iVar7 = 1;
    }
    uVar9 = uVar9 + iVar5;
    dVar12 = (double)VectorSignedToFloat(uVar6 + iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3);
    dVar14 = floor(dVar12 / 12.0);
    dVar12 = (dVar12 - dVar14 * 12.0) + 1.0;
    *(byte *)(piVar2 + 3) =
         *(byte *)(piVar2 + 3) & 0xf0 | (0.0 < dVar12) * (char)(longlong)dVar12 & 0xfU;
    iVar5 = (uint)(0.0 < dVar14) * (int)(longlong)dVar14 + uVar8;
    if (iVar5 == 0) {
      if ((int)(uVar6 + iVar7) < 1) {
        iVar5 = -1;
      }
      else {
        iVar5 = 1;
      }
    }
    piVar2[2] = iVar5;
  } while( true );
  iVar5 = *piVar2;
  *(ushort *)(piVar2 + 3) = *(ushort *)(piVar2 + 3) & 0xfe0f | (ushort)((uVar9 & 0x1f) << 4);
  if (iVar5 != 0xb) {
    if (((piVar2[3] & 0xffe00U) == 0) && (*(double *)(piVar2 + 4) == 0.0)) {
      if ((iVar5 == 10) || ((*(byte *)(piVar2 + 3) & 0xf) == 1)) goto LAB_0008af68;
      if ((uVar9 & 0x1f) == 1) {
        if (iVar5 == 9) goto LAB_0008af68;
        iVar5 = 9;
      }
      else {
        iVar5 = 10;
      }
    }
    else {
      iVar5 = 0xb;
    }
    *piVar2 = iVar5;
  }
LAB_0008af68:
  xmlSchemaFreeValue(iVar4);
  xmlSchemaFreeValue(iVar3);
  return piVar2;
}
