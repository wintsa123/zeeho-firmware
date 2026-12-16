// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031640、gcoOS_Allocate、VectorUnsignedToFloat、NAN、VectorSignedToFloat，操作全局量 DAT_0005553c、LAB_00023d16，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023b5c
// 地址：0x23b5c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00023b5c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  short *psVar9;
  short *psVar10;
  float *pfVar11;
  uint uVar12;
  short sVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  uint in_fpscr;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  float fVar23;
  float fVar24;
  int local_74;
  int local_70;
  float local_6c [9];
  float fStack_48;

  local_70 = 0;
  DAT_0005553c = DAT_0005553c + 1;
  iVar3 = FUN_00031640(0);
  if (*(byte *)(param_4 + 4) == param_1) {
    if (iVar3 == *(int *)(param_4 + 8)) {
      local_74 = 0;
      goto LAB_00023d16;
    }
    iVar4 = *(int *)(param_4 + 0x10);
    if (iVar4 == 0) goto LAB_00023dce;
LAB_00023b9a:
    local_74 = 0;
  }
  else {
    iVar4 = *(int *)(param_4 + 0x10);
    if (iVar4 != 0) goto LAB_00023b9a;
LAB_00023dce:
    local_74 = gcoOS_Allocate(0,0x138,&local_70);
    if (local_74 < 0) goto LAB_00023d16;
    *(int *)(param_4 + 0x10) = local_70;
    iVar4 = local_70;
  }
  fVar19 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  puVar15 = (undefined2 *)(iVar4 + 4);
  puVar14 = (undefined2 *)(iVar4 + 0x16);
  fVar24 = 0.5;
  fVar21 = (float)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  *(char *)(param_4 + 4) = (char)param_1;
  *(int *)(param_4 + 8) = iVar3;
  fVar19 = fVar19 / fVar21;
  uVar6 = in_fpscr & 0xfffffff | (uint)(fVar19 < 1.0) << 0x1f | (uint)(fVar19 == 1.0) << 0x1e;
  uVar16 = uVar6 | (uint)NAN(fVar19) << 0x1c;
  bVar2 = (byte)(uVar6 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
    fVar19 = 1.0;
  }
  do {
    fVar21 = 0.0;
    pfVar11 = local_6c;
    iVar3 = -((int)(9 - param_1) / 2);
    do {
      while ((iVar3 < 0 || ((int)(uint)*(byte *)(param_4 + 4) <= iVar3))) {
        *pfVar11 = 0.0;
        pfVar11 = pfVar11 + 1;
        iVar3 = iVar3 + 1;
        if (&fStack_48 == pfVar11) goto LAB_00023c46;
      }
      if (*(byte *)(param_4 + 4) == 1) {
        fVar20 = 1.0;
        *pfVar11 = 1.0;
      }
      else {
        fVar20 = (float)VectorSignedToFloat(iVar3 - (param_1 >> 1),(byte)(uVar16 >> 0x16) & 3);
        fVar23 = (fVar20 + fVar24) * fVar19;
        uVar16 = uVar16 & 0xfffffff;
        fVar20 = 1.0;
        if (fVar23 != 0.0) {
          fVar20 = (float)VectorSignedToFloat(param_1 >> 1,(byte)(uVar16 >> 0x16) & 3);
          if ((fVar23 < -fVar20) ||
             (uVar6 = uVar16 | (uint)(fVar23 < fVar20) << 0x1f | (uint)(fVar23 == fVar20) << 0x1e,
             uVar16 = uVar6 | (uint)(NAN(fVar23) || NAN(fVar20)) << 0x1c,
             bVar2 = (byte)(uVar6 >> 0x18),
             !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar16 >> 0x1c) & 1))) {
            fVar20 = 0.0;
          }
          else {
            fVar23 = fVar23 * 3.1415927;
            fVar17 = sinf(fVar23);
            fVar18 = sinf(fVar23 / fVar20);
            fVar20 = (fVar18 / (fVar23 / fVar20)) * (fVar17 / fVar23);
          }
        }
        *pfVar11 = fVar20;
      }
      pfVar11 = pfVar11 + 1;
      fVar21 = fVar21 + fVar20;
      iVar3 = iVar3 + 1;
    } while (&fStack_48 != pfVar11);
LAB_00023c46:
    uVar6 = 0;
    puVar7 = puVar15;
    pfVar11 = local_6c;
    do {
      while( true ) {
        fVar20 = *pfVar11;
        pfVar11 = pfVar11 + 1;
        fVar20 = fVar20 / fVar21;
        uVar22 = uVar16 & 0xfffffff;
        if (fVar20 != 0.0) break;
        *puVar7 = 0;
        uVar16 = uVar22;
LAB_00023c66:
        sVar5 = (short)uVar6;
        puVar7 = puVar7 + 1;
        if (puVar7 == puVar14) goto LAB_00023cc0;
      }
      uVar12 = uVar22 | (uint)(fVar20 < 1.0) << 0x1f;
      uVar16 = uVar12 | (uint)NAN(fVar20) << 0x1c;
      if ((byte)(uVar12 >> 0x1f) == ((byte)(uVar16 >> 0x1c) & 1)) {
        uVar6 = uVar6 + 0x4000 & 0xffff;
        *puVar7 = 0x4000;
        goto LAB_00023c66;
      }
      uVar22 = uVar22 | (uint)(fVar20 == -1.0) << 0x1e;
      uVar16 = uVar22 | (uint)(-1.0 <= fVar20) << 0x1d;
      uVar12 = uVar6 - 0x4000;
      puVar8 = puVar7 + 1;
      if ((bool)((byte)(uVar16 >> 0x1d) & 1) && !SUB41(uVar22 >> 0x1e,0)) {
        uVar22 = VectorFloatToSignedFixed(fVar20,0x20,0xe);
        uVar12 = uVar6 + (uVar22 & 0xffff);
        *puVar7 = (short)uVar22;
      }
      else {
        *puVar7 = 0xc000;
      }
      uVar6 = uVar12 & 0xffff;
      sVar5 = (short)uVar12;
      puVar7 = puVar8;
    } while (puVar8 != puVar14);
LAB_00023cc0:
    iVar3 = (int)(short)(0x4000 - sVar5);
    if (iVar3 < 0) {
      sVar13 = -1;
      iVar3 = (int)(short)(sVar5 + -0x4000);
    }
    else {
      sVar13 = 1;
    }
    iVar1 = (9 - iVar3) / 2;
    if (0 < iVar3) {
      psVar9 = puVar15 + iVar1;
      do {
        psVar10 = psVar9 + 1;
        *psVar9 = *psVar9 + sVar13;
        psVar9 = psVar10;
      } while (puVar15 + iVar3 + iVar1 != psVar10);
    }
    puVar15 = puVar15 + 9;
    fVar24 = fVar24 - 0.03125;
    puVar14 = puVar14 + 9;
  } while (puVar15 != (undefined2 *)(iVar4 + 0x136));
  *(undefined4 *)(param_4 + 0xc) = 1;
LAB_00023d16:
  gcoOS_DebugStatus2Name(local_74);
  DAT_0005553c = DAT_0005553c + 1;
  return local_74;
}
