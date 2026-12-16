// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、ABS、VectorSignedToFloat，操作全局量 LAB_41f40f82、LAB_41f40e02，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41f40da8
// 地址：0x41f40da8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_41f40da8(float param_1,float param_2,float param_3,float param_4)

{
  byte bVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint in_fpscr;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;

  fVar14 = param_1 * param_3;
  fVar12 = param_2 * param_4;
  fVar11 = param_1 * param_4;
  fVar10 = param_3 * param_2;
  fVar16 = fVar14 - fVar12;
  fVar15 = fVar11 + fVar10;
  bVar4 = NAN(fVar15) && NAN(fVar16);
  if (!NAN(fVar15) || !NAN(fVar16)) goto LAB_41f40f82;
  fVar13 = ABS(param_1);
  fVar8 = ABS(param_2);
  uVar5 = in_fpscr & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
          (uint)(fVar13 == 3.4028235e+38) << 0x1e;
  bVar1 = (byte)(uVar5 >> 0x18);
  fVar7 = param_4;
  if ((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar13)) {
    uVar2 = 0;
    uVar5 = in_fpscr & 0xfffffff | (uint)(fVar8 < 3.4028235e+38) << 0x1f |
            (uint)(fVar8 == 3.4028235e+38) << 0x1e;
    bVar1 = (byte)(uVar5 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar8)) goto LAB_41f40e02;
    bVar4 = false;
  }
  else {
    uVar2 = 1;
LAB_41f40e02:
    fVar13 = (float)VectorSignedToFloat(uVar2,(byte)(uVar5 >> 0x16) & 3);
    uVar5 = uVar5 & 0xfffffff;
    uVar6 = uVar5 | (uint)(fVar8 < 3.4028235e+38) << 0x1f | (uint)(fVar8 == 3.4028235e+38) << 0x1e;
    bVar3 = (int)param_1 < 0;
    param_1 = ABS(fVar13);
    if (bVar3) {
      param_1 = -ABS(fVar13);
    }
    bVar1 = (byte)(uVar6 >> 0x18);
    fVar8 = (float)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                             (bool)(bVar1 >> 7) == NAN(fVar8)),
                                       (byte)(uVar6 >> 0x16) & 3);
    bVar3 = (int)param_2 < 0;
    param_2 = ABS(fVar8);
    if (bVar3) {
      param_2 = -ABS(fVar8);
    }
    if (NAN(param_3)) {
      bVar3 = -1 < (int)param_3;
      param_3 = -0.0;
      if (bVar3) {
        param_3 = 0.0;
      }
    }
    if (NAN(param_4)) {
      fVar7 = -0.0;
      if (-1 < (int)param_4) {
        fVar7 = 0.0;
      }
    }
  }
  fVar9 = ABS(param_3);
  fVar13 = ABS(fVar7);
  uVar6 = uVar5 & 0xfffffff | (uint)(fVar9 < 3.4028235e+38) << 0x1f |
          (uint)(fVar9 == 3.4028235e+38) << 0x1e;
  bVar1 = (byte)(uVar6 >> 0x18);
  fVar8 = param_2;
  if (((bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar9)) &&
     (uVar6 = uVar5 & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
              (uint)(fVar13 == 3.4028235e+38) << 0x1e, bVar1 = (byte)(uVar6 >> 0x18),
     (bool)(bVar1 >> 6 & 1) || (bool)(bVar1 >> 7) != NAN(fVar13))) {
    fVar13 = fVar7;
    if (!bVar4) {
      if ((((ABS(fVar14) <= 3.4028235e+38) && (ABS(fVar12) <= 3.4028235e+38)) &&
          (ABS(fVar11) <= 3.4028235e+38)) && (ABS(fVar10) <= 3.4028235e+38)) goto LAB_41f40f82;
      if (NAN(param_1)) {
        bVar4 = -1 < (int)param_1;
        param_1 = -0.0;
        if (bVar4) {
          param_1 = 0.0;
        }
      }
      if (NAN(param_2)) {
        fVar8 = -0.0;
        if (-1 < (int)param_2) {
          fVar8 = 0.0;
        }
      }
      if (NAN(param_3)) {
        bVar4 = -1 < (int)param_3;
        param_3 = -0.0;
        if (bVar4) {
          param_3 = 0.0;
        }
      }
      if (NAN(fVar7)) {
        fVar13 = -0.0;
        if (-1 < (int)fVar7) {
          fVar13 = 0.0;
        }
      }
    }
  }
  else {
    uVar5 = uVar6 & 0xfffffff | (uint)(fVar13 < 3.4028235e+38) << 0x1f |
            (uint)(fVar13 == 3.4028235e+38) << 0x1e;
    fVar10 = (float)VectorSignedToFloat((uint)(3.4028235e+38 < fVar9),(byte)(uVar5 >> 0x16) & 3);
    bVar4 = (int)param_3 < 0;
    param_3 = ABS(fVar10);
    if (bVar4) {
      param_3 = -ABS(fVar10);
    }
    bVar1 = (byte)(uVar5 >> 0x18);
    fVar13 = (float)VectorSignedToFloat((uint)(!(bool)(bVar1 >> 6 & 1) &&
                                              (bool)(bVar1 >> 7) == NAN(fVar13)),
                                        (byte)(uVar5 >> 0x16) & 3);
    fVar13 = ABS(fVar13);
    if ((int)fVar7 < 0) {
      fVar13 = -fVar13;
    }
    if (NAN(param_1)) {
      bVar4 = -1 < (int)param_1;
      param_1 = -0.0;
      if (bVar4) {
        param_1 = 0.0;
      }
    }
    if (NAN(param_2)) {
      fVar8 = -0.0;
      if (-1 < (int)param_2) {
        fVar8 = 0.0;
      }
    }
  }
  fVar16 = (param_1 * param_3 - fVar8 * fVar13) * INFINITY;
  fVar15 = (fVar8 * param_3 + param_1 * fVar13) * INFINITY;
LAB_41f40f82:
  return CONCAT44(fVar15,fVar16);
}
