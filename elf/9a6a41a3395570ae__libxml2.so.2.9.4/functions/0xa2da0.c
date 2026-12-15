// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a1cf8、FUN_000a1cc4、xmlSchemaFreeValue、VectorSignedToFloat、floor，操作全局量 LAB_000a2ff4、DAT_000d9fe4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a2da0
// 地址：0xa2da0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_000a2da0(uint *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint in_fpscr;
  double in_d0;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;

  if (param_1 == (uint *)0x0) {
    return (int *)0x0;
  }
  uVar7 = *param_1;
  bVar11 = 3 < uVar7;
  if (uVar7 != 4) {
    bVar11 = uVar7 != 10;
  }
  if ((bVar11 && (uVar7 != 4 && uVar7 != 0xb)) || ((param_1[6] & 0x1ffe) == 0)) {
    piVar2 = (int *)FUN_000a1cf8(param_1);
    return piVar2;
  }
  iVar3 = FUN_000a1cc4(0xc);
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  uVar7 = *param_1;
  *(double *)(iVar3 + 0x10) = *(double *)(iVar3 + 0x10) - in_d0;
  piVar2 = (int *)FUN_000a1cc4(uVar7);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar15 = FUN_000a1cf8(param_1);
  uVar7 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar4 = (int)uVar15;
  if (iVar4 == 0) {
    xmlSchemaFreeValue(piVar2);
    return (int *)0x0;
  }
  bVar6 = *(byte *)(iVar4 + 0xc);
  uVar8 = (uint)bVar6;
  bVar11 = (bVar6 & 0xf) != 0;
  if (bVar11) {
    uVar8 = uVar8 & 0xf;
  }
  else {
    uVar7 = 1;
    *(byte *)(iVar4 + 0xc) = bVar6 & 0xf0 | 1;
  }
  if (!bVar11) {
    uVar8 = uVar7;
  }
  uVar1 = *(ushort *)(iVar4 + 0xc);
  dVar14 = (double)VectorSignedToFloat(((int)((uint)*(ushort *)(iVar4 + 0x18) << 0x13) >> 0x14) *
                                       0x3c,(byte)(in_fpscr >> 0x16) & 3);
  dVar14 = *(double *)(iVar3 + 0x10) - dVar14;
  *(double *)(iVar3 + 0x10) = dVar14;
  *(ushort *)(iVar4 + 0x18) = *(ushort *)(iVar4 + 0x18) & 0xe001;
  if ((uVar1 & 0x1f0) == 0) {
    *(ushort *)(iVar4 + 0xc) = uVar1 & 0xfe0f | 0x10;
  }
  dVar13 = (double)VectorSignedToFloat(uVar8 + *(int *)(iVar3 + 8) + -1,(byte)(in_fpscr >> 0x16) & 3
                                      );
  dVar12 = floor(dVar13 / 12.0);
  dVar12 = (dVar13 - dVar12 * 12.0) + 1.0;
  uVar8 = (uint)(0.0 < dVar12) * (int)(longlong)dVar12 & 0xf;
  *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) & 0xf0 | (byte)uVar8;
  dVar12 = floor(dVar13 / 12.0);
  uVar7 = (int)(longlong)dVar12 + *(int *)(iVar4 + 8);
  piVar2[2] = uVar7;
  if (uVar7 == 0) {
    if (*(int *)(iVar4 + 8) < 1) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0xffffffff;
    }
    piVar2[2] = uVar7;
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
  if (uVar7 == 0) {
LAB_000a2ff4:
    uVar9 = (uint)*(ushort *)(iVar4 + 0xc);
  }
  else {
    bVar6 = *(byte *)(piVar2 + 3) & 0xf;
    if ((*(byte *)(piVar2 + 3) & 0xf) != 0) {
      bVar6 = 1;
    }
    if (uVar8 < 0xd) {
      bVar6 = bVar6 & 1;
    }
    else {
      bVar6 = 0;
    }
    if (bVar6 == 0) goto LAB_000a2ff4;
    uVar9 = (uint)*(ushort *)(iVar4 + 0xc);
    if ((((uVar7 & 3) == 0) &&
        (0x28f5c28 < (uVar7 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar7 * 0x40000000))) ||
       ((uVar7 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar7 * -0x70000000) < 0xa3d70b)) {
      uVar10 = *(uint *)(&DAT_000d9fe4 + uVar8 * 4);
    }
    else {
      uVar10 = (&DAT_000da014)[uVar8];
    }
    if (uVar10 < (uVar9 & 0x1ff) >> 4) {
      if ((((uVar7 & 3) == 0) &&
          (0x28f5c28 < (uVar7 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar7 * 0x40000000))) ||
         ((uVar7 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar7 * -0x70000000) < 0xa3d70b)) {
        uVar8 = *(uint *)(&DAT_000d9fe4 + uVar8 * 4);
      }
      else {
        uVar8 = (&DAT_000da014)[uVar8];
      }
      goto LAB_000a3004;
    }
  }
  uVar8 = (uVar9 & 0x1ff) >> 4;
  if ((uVar9 & 0x1f0) == 0) {
    uVar8 = 1;
  }
LAB_000a3004:
  uVar8 = uVar8 + (int)(longlong)dVar14 + *(int *)(iVar3 + 0xc);
LAB_000a3052:
  if ((int)uVar8 < 1) goto LAB_000a3102;
  if (uVar7 != 0) {
    while (((*(byte *)(piVar2 + 3) & 0xf) != 0 && (uVar9 = *(byte *)(piVar2 + 3) & 0xf, uVar9 < 0xd)
           )) {
      if ((((uVar7 & 3) == 0) &&
          (0x28f5c28 < (uVar7 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar7 * 0x40000000))) ||
         ((uVar7 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar7 * -0x70000000) < 0xa3d70b)) {
        iVar5 = *(int *)(&DAT_000d9fe8 + (uVar9 - 1) * 4);
      }
      else {
        iVar5 = (&DAT_000da018)[uVar9 - 1];
      }
      if ((int)uVar8 <= iVar5) break;
      if ((((uVar7 & 3) == 0) &&
          (0x28f5c28 < (uVar7 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar7 * 0x40000000))) ||
         ((uVar7 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar7 * -0x70000000) < 0xa3d70b)) {
        iVar5 = *(int *)(&DAT_000d9fe8 + (uVar9 - 1) * 4);
      }
      else {
        iVar5 = (&DAT_000da018)[uVar9 - 1];
      }
      uVar8 = uVar8 - iVar5;
      iVar5 = 1;
      while( true ) {
        dVar12 = (double)VectorSignedToFloat(uVar9 + iVar5 + -1,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = floor(dVar12 / 12.0);
        dVar12 = (dVar12 - dVar14 * 12.0) + 1.0;
        *(byte *)(piVar2 + 3) =
             *(byte *)(piVar2 + 3) & 0xf0 | (0.0 < dVar12) * (char)(longlong)dVar12 & 0xfU;
        uVar7 = (uint)(0.0 < dVar14) * (int)(longlong)dVar14 + uVar7;
        if (uVar7 != 0) {
          piVar2[2] = uVar7;
          goto LAB_000a3052;
        }
        if ((int)(uVar9 + iVar5) < 1) {
          uVar7 = 0xffffffff;
          piVar2[2] = -1;
        }
        else {
          uVar7 = 1;
          piVar2[2] = 1;
        }
        if (0 < (int)uVar8) break;
LAB_000a3102:
        uVar9 = *(byte *)(piVar2 + 3) & 0xf;
        dVar13 = (double)VectorSignedToFloat(uVar9 - 2,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = floor(dVar13 / 12.0);
        dVar12 = floor(dVar13 / 12.0);
        iVar5 = (int)(longlong)((dVar13 - dVar14 * 12.0) + 1.0);
        if (0xb < iVar5) {
          iVar5 = 0xc;
        }
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        uVar10 = (int)(longlong)dVar12 + uVar7;
        if ((uVar10 == 0) ||
           ((((uVar10 & 3) != 0 ||
             ((uVar10 * -0x3d70a3d7 + 0x51eb850 >> 2 | uVar10 * 0x40000000) < 0x28f5c29)) &&
            (0xa3d70a < (uVar10 * -0x3d70a3d7 + 0x51eb850 >> 4 | uVar10 * -0x70000000))))) {
          iVar5 = (&DAT_000da014)[iVar5];
        }
        else {
          iVar5 = *(int *)(&DAT_000d9fe4 + iVar5 * 4);
        }
        uVar8 = uVar8 + iVar5;
        iVar5 = -1;
      }
    }
  }
  iVar5 = *piVar2;
  *(ushort *)(piVar2 + 3) = *(ushort *)(piVar2 + 3) & 0xfe0f | (ushort)((uVar8 & 0x1f) << 4);
  if (iVar5 != 0xb) {
    if (((piVar2[3] & 0xffe00U) == 0) && (*(double *)(piVar2 + 4) == 0.0)) {
      if ((iVar5 != 10) && ((*(byte *)(piVar2 + 3) & 0xf) != 1)) {
        if ((uVar8 & 0x1f) == 1) {
          if (iVar5 != 9) {
            *piVar2 = 9;
          }
        }
        else {
          *piVar2 = 10;
        }
      }
    }
    else {
      *piVar2 = 0xb;
    }
  }
  xmlSchemaFreeValue(iVar4);
  xmlSchemaFreeValue(iVar3);
  return piVar2;
}
