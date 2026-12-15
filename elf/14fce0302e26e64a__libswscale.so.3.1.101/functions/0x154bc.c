// 功能：内部函数：中止执行流程或报告断言失败；调用 VectorShiftRight、FUN_00045c98、av_freep、av_malloc、CARRY4，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_00045f10，按多分支选择处理路径。
// 名称：FUN_000154bc
// 地址：0x154bc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

undefined4 FUN_000154bc(int param_1,int *param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  ushort *puVar26;
  undefined1 *puVar27;
  short sVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  undefined4 *puVar32;
  int iVar33;
  int *piVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  undefined8 uVar44;
  longlong lVar45;
  longlong lVar46;
  longlong lVar47;
  longlong lVar48;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  uint local_60;
  int iStack_5c;
  int iStack_54;
  int iStack_3c;
  uint local_2c;

  uVar6 = *(uint *)(param_1 + 0x34);
  iVar11 = -param_2[2];
  uVar38 = uVar6 - 0x2b;
  uVar18 = param_4;
  if (uVar6 < 0x1f) {
    uVar18 = 0x61c00408;
  }
  if (uVar6 < 0x1f) {
    uVar18 = uVar18 >> (uVar6 & 0xff);
  }
  else {
    uVar18 = 1;
  }
  iVar12 = -param_2[3];
  local_70 = VectorShiftRight(CONCAT44(iVar11,iVar11),0x20);
  if (uVar6 < 0x1f) {
    uVar18 = ~uVar18 & 1;
  }
  iVar30 = param_2[1];
  if (uVar38 < 0x17) {
    uVar19 = 0x500055 >> (uVar38 & 0xff);
  }
  else {
    uVar19 = 1;
  }
  if (uVar38 < 0x17) {
    uVar19 = ~uVar19;
  }
  local_68 = VectorShiftRight(CONCAT44(iVar12,iVar12),0x20);
  if (uVar38 < 0x17) {
    uVar19 = uVar19 & 1;
  }
  bVar42 = 2 < uVar38;
  bVar41 = uVar38 == 3;
  if (3 < uVar38) {
    bVar42 = uVar6 != 0x3e;
    bVar41 = uVar6 == 0x3f;
  }
  iVar7 = *param_2;
  iVar20 = *(int *)(param_1 + 0x3c);
  uVar6 = uVar18 ^ 1 | (uint)(!bVar42 || bVar41);
  if (param_3 == 0) {
    iVar37 = 0x146;
  }
  else {
    iVar37 = 0x180;
  }
  local_80 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
  local_78 = VectorShiftRight(CONCAT44(iVar30,iVar30),0x20);
  if (param_3 == 0) {
    uVar40 = 0x12a15;
    uVar38 = 0x100000;
  }
  else {
    local_80 = FUN_00045c98((int)((longlong)iVar7 * 0xe0),
                            (int)((ulonglong)((longlong)iVar7 * 0xe0) >> 0x20),0xff,0);
    local_78 = FUN_00045c98((int)((longlong)iVar30 * 0xe0),
                            (int)((ulonglong)((longlong)iVar30 * 0xe0) >> 0x20),0xff,0);
    local_70 = FUN_00045c98((int)((longlong)iVar11 * 0xe0),
                            (int)((ulonglong)((longlong)iVar11 * 0xe0) >> 0x20),0xff,0);
    local_68 = FUN_00045c98((int)((longlong)iVar12 * 0xe0),
                            (int)((ulonglong)((longlong)iVar12 * 0xe0) >> 0x20),0xff,0);
    uVar38 = 0;
    uVar40 = 0x10000;
  }
  uVar44 = VectorShiftRight(CONCAT44(param_5,param_5),0x20);
  iVar31 = param_5 * local_80._4_4_;
  iStack_54 = (int)((ulonglong)uVar44 >> 0x20);
  uVar8 = uVar38 + param_4 * -0x100;
  iVar39 = param_5 * local_78._4_4_;
  uVar44 = VectorShiftRight(CONCAT44(param_6,param_6),0x20);
  iVar11 = (int)local_80 * iStack_54;
  iVar7 = -(uint)(uVar38 < param_4 * 0x100) - ((int)(param_4 * 0x100) >> 0x1f);
  uVar2 = (ulonglong)param_5 * (local_80 & 0xffffffff);
  uVar3 = (ulonglong)param_5 * (local_78 & 0xffffffff);
  iVar12 = (int)local_78 * iStack_54;
  local_80._4_4_ = (int)(uVar3 >> 0x20);
  iVar21 = param_5 * local_70._4_4_;
  local_80._0_4_ = (int)uVar3;
  iVar30 = (int)local_70 * iStack_54;
  uVar4 = (ulonglong)param_5 * (local_70 & 0xffffffff);
  local_78._4_4_ = (int)(uVar4 >> 0x20);
  local_78._0_4_ = (int)uVar4;
  uVar5 = (ulonglong)param_5 * (local_68 & 0xffffffff);
  local_70._4_4_ = (int)(uVar5 >> 0x20);
  local_70._0_4_ = (int)uVar5;
  iStack_3c = (int)((ulonglong)uVar44 >> 0x20);
  uVar22 = (int)((ulonglong)param_5 * (ulonglong)uVar40 >> 0x20) + uVar40 * iStack_54;
  uVar38 = (uint)((ulonglong)param_5 * (ulonglong)uVar40) >> 0x10 | uVar22 * 0x10000;
  iVar23 = (int)uVar22 >> 0x10;
  *(undefined8 *)(param_1 + 0x3ca8) = 0x400040004000400;
  *(undefined8 *)(param_1 + 0x3cb0) = 0x400040004000400;
  uVar17 = uVar38 * 0x2000 + 0x8000 >> 0x10;
  uVar40 = uVar17 | ((iVar23 << 0xd | (uVar22 & 0xffff) >> 3) + (uint)(0xffff7fff < uVar38 * 0x2000)
                    ) * 0x10000;
  uVar35 = (int)((uVar2 & 0xffffffff) * (ulonglong)param_6 >> 0x20) +
           param_6 * ((int)(uVar2 >> 0x20) + iVar11 + iVar31) + (int)uVar2 * iStack_3c;
  iVar11 = (int)uVar35 >> 0x1f;
  uVar24 = (int)((uVar3 & 0xffffffff) * (ulonglong)param_6 >> 0x20) +
           param_6 * (iVar12 + iVar39 + local_80._4_4_) + (int)local_80 * iStack_3c;
  iVar31 = (int)uVar24 >> 0x1f;
  uVar25 = (int)((uVar4 & 0xffffffff) * (ulonglong)param_6 >> 0x20) +
           param_6 * (iVar30 + iVar21 + local_78._4_4_) + (int)local_78 * iStack_3c;
  iVar30 = (int)uVar25 >> 0x1f;
  uVar36 = (int)((uVar5 & 0xffffffff) * (ulonglong)param_6 >> 0x20) +
           param_6 * ((int)local_68 * iStack_54 + param_5 * local_68._4_4_ + local_70._4_4_) +
           (int)local_70 * iStack_3c;
  iVar12 = (int)uVar36 >> 0x1f;
  if ((int)uVar40 < -0x7fff) {
    uVar17 = 0x8000;
  }
  else if (0x7fff < (int)uVar40) {
    uVar17 = 0x7fff;
  }
  uVar40 = uVar35 * 0x2000 + 0x8000;
  uVar29 = uVar40 >> 0x10 |
           ((iVar11 << 0xd | uVar35 >> 0x13) + (uint)(0xffff7fff < uVar35 * 0x2000)) * 0x10000;
  *(uint *)(param_1 + 0x3c78) = uVar17 * 0x10001;
  *(uint *)(param_1 + 0x3c7c) = uVar17 * 0x10001;
  if ((int)uVar29 < -0x7fff) {
    uVar40 = 0x8000;
  }
  else if ((int)uVar29 < 0x8000) {
    uVar40 = uVar40 >> 0x10;
  }
  else {
    uVar40 = 0x7fff;
  }
  uVar17 = uVar24 * 0x2000 + 0x8000;
  uVar29 = uVar17 >> 0x10 |
           ((iVar31 << 0xd | uVar24 >> 0x13) + (uint)(0xffff7fff < uVar24 * 0x2000)) * 0x10000;
  *(uint *)(param_1 + 0x3c80) = uVar40 * 0x10001;
  *(uint *)(param_1 + 0x3c84) = uVar40 * 0x10001;
  if ((int)uVar29 < -0x7fff) {
    uVar17 = 0x8000;
  }
  else if ((int)uVar29 < 0x8000) {
    uVar17 = uVar17 >> 0x10;
  }
  else {
    uVar17 = 0x7fff;
  }
  uVar40 = uVar36 * 0x2000 + 0x8000;
  uVar29 = uVar40 >> 0x10 |
           ((iVar12 << 0xd | uVar36 >> 0x13) + (uint)(0xffff7fff < uVar36 * 0x2000)) * 0x10000;
  *(uint *)(param_1 + 0x3c88) = uVar17 * 0x10001;
  *(uint *)(param_1 + 0x3c8c) = uVar17 * 0x10001;
  if ((int)uVar29 < -0x7fff) {
    uVar40 = 0x8000;
  }
  else if ((int)uVar29 < 0x8000) {
    uVar40 = uVar40 >> 0x10;
  }
  else {
    uVar40 = 0x7fff;
  }
  uVar17 = uVar25 * 0x2000 + 0x8000;
  uVar29 = uVar17 >> 0x10 |
           ((iVar30 << 0xd | uVar25 >> 0x13) + (uint)(0xffff7fff < uVar25 * 0x2000)) * 0x10000;
  *(uint *)(param_1 + 0x3c90) = uVar40 * 0x10001;
  *(uint *)(param_1 + 0x3c94) = uVar40 * 0x10001;
  if ((int)uVar29 < -0x7fff) {
    uVar17 = 0x8000;
  }
  else if ((int)uVar29 < 0x8000) {
    uVar17 = uVar17 >> 0x10;
  }
  else {
    uVar17 = 0x7fff;
  }
  uVar40 = uVar8 * 8 + 0x8000;
  uVar29 = uVar40 >> 0x10 | ((iVar7 * 8 | uVar8 >> 0x1d) + (uint)(0xffff7fff < uVar8 * 8)) * 0x10000
  ;
  *(uint *)(param_1 + 0x3c98) = uVar17 * 0x10001;
  *(uint *)(param_1 + 0x3c9c) = uVar17 * 0x10001;
  if ((int)uVar29 < -0x7fff) {
    uVar40 = 0x8000;
  }
  else if ((int)uVar29 < 0x8000) {
    uVar40 = uVar40 >> 0x10;
  }
  else {
    uVar40 = 0x7fff;
  }
  uVar17 = uVar38 * 0x2000 + 0x8000;
  uVar22 = uVar17 >> 0x10 |
           ((iVar23 << 0xd | (uVar22 & 0xffff) >> 3) + (uint)(0xffff7fff < uVar38 * 0x2000)) *
           0x10000;
  *(uint *)(param_1 + 0x3ca0) = uVar40 * 0x10001;
  *(uint *)(param_1 + 0x3ca4) = uVar40 * 0x10001;
  if ((int)uVar22 < -0x7fff) {
    sVar28 = -0x8000;
  }
  else if ((int)uVar22 < 0x8000) {
    sVar28 = (short)(uVar17 >> 0x10);
  }
  else {
    sVar28 = 0x7fff;
  }
  *(int *)(param_1 + 0x3c48) = (int)sVar28;
  uVar40 = uVar8 >> 7 | iVar7 * 0x2000000;
  if ((int)uVar40 < -0x7fff) {
    sVar28 = -0x8000;
  }
  else if ((int)uVar40 < 0x8000) {
    sVar28 = (short)(uVar8 >> 7);
  }
  else {
    sVar28 = 0x7fff;
  }
  *(int *)(param_1 + 0x3c44) = (int)sVar28;
  uVar40 = uVar35 * 0x2000 + 0x8000;
  uVar17 = uVar40 >> 0x10 |
           ((iVar11 << 0xd | uVar35 >> 0x13) + (uint)(0xffff7fff < uVar35 * 0x2000)) * 0x10000;
  if ((int)uVar17 < -0x7fff) {
    sVar28 = -0x8000;
  }
  else if ((int)uVar17 < 0x8000) {
    sVar28 = (short)(uVar40 >> 0x10);
  }
  else {
    sVar28 = 0x7fff;
  }
  uVar40 = uVar36 * 0x2000 + 0x8000;
  uVar17 = uVar40 >> 0x10 |
           ((iVar12 << 0xd | uVar36 >> 0x13) + (uint)(0xffff7fff < uVar36 * 0x2000)) * 0x10000;
  *(int *)(param_1 + 0x3c4c) = (int)sVar28;
  if ((int)uVar17 < -0x7fff) {
    sVar28 = -0x8000;
  }
  else if ((int)uVar17 < 0x8000) {
    sVar28 = (short)(uVar40 >> 0x10);
  }
  else {
    sVar28 = 0x7fff;
  }
  *(int *)(param_1 + 0x3c50) = (int)sVar28;
  uVar40 = uVar25 * 0x2000 + 0x8000;
  uVar17 = uVar40 >> 0x10 |
           ((iVar30 << 0xd | uVar25 >> 0x13) + (uint)(0xffff7fff < uVar25 * 0x2000)) * 0x10000;
  if ((int)uVar17 < -0x7fff) {
    sVar28 = -0x8000;
  }
  else if ((int)uVar17 < 0x8000) {
    sVar28 = (short)(uVar40 >> 0x10);
  }
  else {
    sVar28 = 0x7fff;
  }
  *(int *)(param_1 + 0x3c54) = (int)sVar28;
  uVar40 = uVar24 * 0x2000 + 0x8000;
  uVar17 = uVar40 >> 0x10 |
           ((iVar31 << 0xd | uVar24 >> 0x13) + (uint)(0xffff7fff < uVar24 * 0x2000)) * 0x10000;
  if ((int)uVar17 < -0x7fff) {
    sVar28 = -0x8000;
  }
  else if ((int)uVar17 < 0x8000) {
    sVar28 = (short)(uVar40 >> 0x10);
  }
  else {
    sVar28 = 0x7fff;
  }
  *(int *)(param_1 + 0x3c58) = (int)sVar28;
  iVar21 = iVar23;
  uVar40 = uVar38;
  if (iVar23 < (int)(uint)(uVar38 == 0)) {
    uVar40 = 1;
    iVar21 = 0;
  }
  lVar45 = FUN_00045c98(uVar35 * 0x10000 + 0x8000,
                        (iVar11 << 0x10 | uVar35 >> 0x10) + (uint)(0xffff7fff < uVar35 * 0x10000),
                        uVar40,iVar21);
  iVar11 = (int)((ulonglong)lVar45 >> 0x20);
  uVar17 = (uint)lVar45;
  lVar46 = FUN_00045c98(uVar24 * 0x10000 + 0x8000,
                        (iVar31 << 0x10 | uVar24 >> 0x10) + (uint)(0xffff7fff < uVar24 * 0x10000),
                        uVar40,iVar21);
  iVar31 = (int)((ulonglong)lVar46 >> 0x20);
  uVar22 = (uint)lVar46;
  lVar47 = FUN_00045c98(uVar25 * 0x10000 + 0x8000,
                        (iVar30 << 0x10 | uVar25 >> 0x10) + (uint)(0xffff7fff < uVar25 * 0x10000),
                        uVar40,iVar21);
  iVar30 = (int)((ulonglong)lVar47 >> 0x20);
  uVar24 = (uint)lVar47;
  lVar48 = FUN_00045c98(uVar36 * 0x10000 + 0x8000,
                        (iVar12 << 0x10 | uVar36 >> 0x10) + (uint)(0xffff7fff < uVar36 * 0x10000),
                        uVar40,iVar21);
  iVar12 = (int)((ulonglong)lVar48 >> 0x20);
  uVar40 = (uint)lVar48;
  av_freep(param_1 + 0x918);
  if (iVar20 < 0x11) {
    if (0 < iVar20) {
      switch(iVar20) {
      case 1:
        iVar11 = av_malloc(0x400);
        uVar18 = 0xfe808000 - uVar8;
        iVar7 = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
        puVar27 = (undefined1 *)(iVar11 + 0x6d);
        *(int *)(param_1 + 0x918) = iVar11;
        do {
          uVar6 = uVar18 >> 0x10 | iVar7 << 0x10;
          if ((uVar18 >> 0x10 & 0xffffff00) != 0 || iVar7 << 0x10 != 0) {
            uVar6 = (int)-uVar6 >> 0x1f;
          }
          bVar41 = CARRY4(uVar38,uVar18);
          uVar18 = uVar38 + uVar18;
          iVar7 = iVar23 + iVar7 + (uint)bVar41;
          puVar27 = puVar27 + 1;
          *puVar27 = (char)((uVar6 & 0xff) >> 7);
        } while ((undefined1 *)(iVar11 + 0x3ff) != puVar27);
        piVar34 = (int *)(param_1 + 0x211c);
        iVar7 = -0x100;
        do {
          iVar20 = UnsignedSaturate(iVar7,8);
          UnsignedDoesSaturate(iVar7,8);
          iVar7 = iVar7 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar47 * iVar20) >> 0x10 |
                     (int)((ulonglong)(lVar47 * iVar20) >> 0x20) * 0x10000) +
                     (iVar37 - (uVar24 >> 9 | iVar30 << 0x17)) + iVar11;
        } while (iVar7 != 0x200);
        iVar11 = -0x100;
        piVar34 = (int *)(param_1 + 0x91c);
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar48 * iVar30) >> 0x10 |
                     (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                     (uVar40 >> 9 | iVar12 << 0x17);
        } while (iVar11 != 0x200);
        return 0;
      case 4:
switchD_00015b00_caseD_4:
        if (uVar6 == 0) {
          iVar20 = 0;
          iVar21 = 3;
        }
        else {
          iVar20 = 3;
          iVar21 = 0;
        }
        iVar39 = av_malloc(0xc00);
        uVar18 = 0xfe808000 - uVar8;
        iVar7 = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
        *(int *)(param_1 + 0x918) = iVar39;
        puVar27 = (undefined1 *)(iVar39 + 0x6d);
        do {
          uVar6 = uVar18 >> 0x10 | iVar7 << 0x10;
          if ((uVar18 >> 0x10 & 0xffffff00) != 0 || iVar7 << 0x10 != 0) {
            uVar6 = (int)-uVar6 >> 0x1f;
          }
          bVar41 = CARRY4(uVar38,uVar18);
          uVar18 = uVar38 + uVar18;
          iVar7 = iVar23 + iVar7 + (uint)bVar41;
          iVar10 = (int)(uVar6 & 0xff) >> 7;
          puVar1 = puVar27 + 1;
          *puVar1 = (char)(iVar10 << iVar20);
          puVar27[0x801] = (char)(iVar10 << iVar21);
          puVar27[0x3b8] = (char)(((uVar6 & 0xff) + 0x2b) / 0x55 << 1);
          puVar27 = puVar1;
        } while ((undefined1 *)(iVar39 + 0x3ff) != puVar1);
        piVar34 = (int *)(param_1 + 0x151c);
        iVar7 = -0x100;
        do {
          iVar20 = UnsignedSaturate(iVar7,8);
          UnsignedDoesSaturate(iVar7,8);
          iVar7 = iVar7 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar45 * iVar20) >> 0x10 |
                     (int)((ulonglong)(lVar45 * iVar20) >> 0x20) * 0x10000) +
                     (iVar37 - (uVar17 >> 9 | iVar11 << 0x17)) + iVar39;
        } while (iVar7 != 0x200);
        piVar34 = (int *)(param_1 + 0x211c);
        iVar11 = -0x100;
        do {
          iVar7 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar47 * iVar7) >> 0x10 |
                     (int)((ulonglong)(lVar47 * iVar7) >> 0x20) * 0x10000) +
                     ((iVar37 + 0x400) - (uVar24 >> 9 | iVar30 << 0x17)) + iVar39;
        } while (iVar11 != 0x200);
        piVar34 = (int *)(param_1 + 0x2d1c);
        iVar11 = -0x100;
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar46 * iVar30) >> 0x10 |
                     (int)((ulonglong)(lVar46 * iVar30) >> 0x20) * 0x10000) +
                     ((iVar37 + 0x800) - (uVar22 >> 9 | iVar31 << 0x17)) + iVar39;
        } while (iVar11 != 0x200);
        iVar11 = -0x100;
        piVar34 = (int *)(param_1 + 0x91c);
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar48 * iVar30) >> 0x10 |
                     (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                     (uVar40 >> 9 | iVar12 << 0x17);
        } while (iVar11 != 0x200);
        return 0;
      case 8:
        if (uVar6 == 0) {
          iVar20 = 0;
          iVar21 = 6;
        }
        else {
          iVar20 = 5;
          iVar21 = 0;
        }
        iVar39 = av_malloc(0xc00);
        local_60 = 0xfe808000 - uVar8;
        iStack_5c = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
        *(int *)(param_1 + 0x918) = iVar39;
        puVar27 = (undefined1 *)(iVar39 + 0xf);
        do {
          uVar18 = local_60 >> 0x10 | iStack_5c << 0x10;
          if ((local_60 >> 0x10 & 0xffffff00) != 0 || iStack_5c << 0x10 != 0) {
            uVar18 = (int)-uVar18 >> 0x1f;
          }
          bVar41 = CARRY4(uVar38,local_60);
          local_60 = uVar38 + local_60;
          iStack_5c = iVar23 + iStack_5c + (uint)bVar41;
          uVar19 = ((uVar18 & 0xff) + 0x12) / 0x24;
          puVar1 = puVar27 + 1;
          *puVar1 = (char)(uVar19 << iVar20);
          puVar27[0x401] = (char)(uVar19 << (3 - uVar6 & 0xff));
          puVar27[0x816] = (char)(((uVar18 & 0xff) + 0x2b) / 0x55 << iVar21);
          puVar27 = puVar1;
        } while ((undefined1 *)(iVar39 + 0x3e9) != puVar1);
        piVar34 = (int *)(param_1 + 0x151c);
        iVar7 = -0x100;
        do {
          iVar20 = UnsignedSaturate(iVar7,8);
          UnsignedDoesSaturate(iVar7,8);
          iVar7 = iVar7 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar45 * iVar20) >> 0x10 |
                     (int)((ulonglong)(lVar45 * iVar20) >> 0x20) * 0x10000) +
                     (iVar37 - (uVar17 >> 9 | iVar11 << 0x17)) + iVar39;
        } while (iVar7 != 0x200);
        piVar34 = (int *)(param_1 + 0x211c);
        iVar11 = -0x100;
        do {
          iVar7 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar47 * iVar7) >> 0x10 |
                     (int)((ulonglong)(lVar47 * iVar7) >> 0x20) * 0x10000) +
                     ((iVar37 + 0x400) - (uVar24 >> 9 | iVar30 << 0x17)) + iVar39;
        } while (iVar11 != 0x200);
        piVar34 = (int *)(param_1 + 0x2d1c);
        iVar11 = -0x100;
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar46 * iVar30) >> 0x10 |
                     (int)((ulonglong)(lVar46 * iVar30) >> 0x20) * 0x10000) +
                     ((iVar37 + 0x800) - (uVar22 >> 9 | iVar31 << 0x17)) + iVar39;
        } while (iVar11 != 0x200);
        iVar11 = -0x100;
        piVar34 = (int *)(param_1 + 0x91c);
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = ((uint)(lVar48 * iVar30) >> 0x10 |
                     (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                     (uVar40 >> 9 | iVar12 << 0x17);
        } while (iVar11 != 0x200);
        return 0;
      case 0xc:
        if (uVar6 == 0) {
          iVar20 = 8;
        }
        else {
          iVar20 = 0;
        }
        puVar9 = (undefined2 *)av_malloc(0x1800);
        uVar6 = 0xfe808000 - uVar8;
        iVar7 = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
        *(undefined2 **)(param_1 + 0x918) = puVar9;
        puVar14 = puVar9;
        do {
          uVar8 = uVar6 >> 0x10 | iVar7 << 0x10;
          if ((uVar6 >> 0x10 & 0xffffff00) != 0 || iVar7 << 0x10 != 0) {
            uVar8 = (int)-uVar8 >> 0x1f;
          }
          bVar43 = CARRY4(uVar38,uVar6);
          uVar6 = uVar38 + uVar6;
          iVar7 = iVar23 + iVar7 + (uint)bVar43;
          uVar8 = (uVar8 & 0xff) >> 4;
          puVar13 = puVar14 + 1;
          *puVar14 = (short)(uVar8 << (((uVar18 ^ 1) & 0x1f | (uint)(!bVar42 || bVar41)) << 3));
          puVar14[0x400] = (short)(uVar8 << 4);
          puVar14[0x800] = (short)(uVar8 << iVar20);
          puVar14 = puVar13;
        } while (puVar9 + 0x400 != puVar13);
        if ((uVar19 ^ 1) != 0) {
          puVar26 = puVar9 + -1;
          do {
            puVar26 = puVar26 + 1;
            *puVar26 = *puVar26 << 8 | *puVar26 >> 8;
          } while (puVar9 + 0xbff != puVar26);
        }
        puVar32 = (undefined4 *)(param_1 + 0x151c);
        iVar7 = -0x100;
        do {
          iVar20 = UnsignedSaturate(iVar7,8);
          UnsignedDoesSaturate(iVar7,8);
          iVar7 = iVar7 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = puVar9 + ((uint)(lVar45 * iVar20) >> 0x10 |
                              (int)((ulonglong)(lVar45 * iVar20) >> 0x20) * 0x10000) +
                              (iVar37 - (uVar17 >> 9 | iVar11 << 0x17));
        } while (iVar7 != 0x200);
        puVar32 = (undefined4 *)(param_1 + 0x211c);
        iVar11 = -0x100;
        do {
          iVar7 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = puVar9 + ((uint)(lVar47 * iVar7) >> 0x10 |
                              (int)((ulonglong)(lVar47 * iVar7) >> 0x20) * 0x10000) +
                              ((iVar37 + 0x400) - (uVar24 >> 9 | iVar30 << 0x17));
        } while (iVar11 != 0x200);
        puVar32 = (undefined4 *)(param_1 + 0x2d1c);
        iVar11 = -0x100;
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = puVar9 + ((uint)(lVar46 * iVar30) >> 0x10 |
                              (int)((ulonglong)(lVar46 * iVar30) >> 0x20) * 0x10000) +
                              ((iVar37 + 0x800) - (uVar22 >> 9 | iVar31 << 0x17));
        } while (iVar11 != 0x200);
        iVar11 = -0x100;
        piVar34 = (int *)(param_1 + 0x91c);
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = (((uint)(lVar48 * iVar30) >> 0x10 |
                      (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                     (uVar40 >> 9 | iVar12 << 0x17)) * 2;
        } while (iVar11 != 0x200);
        return 0;
      case 0xf:
      case 0x10:
        uVar18 = iVar20 - 5;
        if (uVar6 == 0) {
          uVar6 = uVar18;
          uVar18 = 0;
        }
        else {
          uVar6 = 0;
        }
        puVar9 = (undefined2 *)av_malloc(0x1800);
        uVar25 = 0xfe808000 - uVar8;
        iVar7 = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
        *(undefined2 **)(param_1 + 0x918) = puVar9;
        puVar14 = puVar9;
        do {
          uVar8 = uVar25 >> 0x10 | iVar7 << 0x10;
          if ((uVar25 >> 0x10 & 0xffffff00) != 0 || iVar7 << 0x10 != 0) {
            uVar8 = (int)-uVar8 >> 0x1f;
          }
          bVar41 = CARRY4(uVar38,uVar25);
          uVar25 = uVar38 + uVar25;
          iVar7 = iVar23 + iVar7 + (uint)bVar41;
          uVar35 = (uVar8 & 0xff) >> 3;
          puVar13 = puVar14 + 1;
          *puVar14 = (short)(uVar35 << (uVar18 & 0xff));
          puVar14[0x400] = (short)(((int)(uVar8 & 0xff) >> (0x12U - iVar20 & 0xff)) << 5);
          puVar14[0x800] = (short)(uVar35 << (uVar6 & 0xff));
          puVar14 = puVar13;
        } while (puVar9 + 0x400 != puVar13);
        if ((uVar19 ^ 1) != 0) {
          puVar26 = puVar9 + -1;
          do {
            puVar26 = puVar26 + 1;
            *puVar26 = *puVar26 << 8 | *puVar26 >> 8;
          } while (puVar9 + 0xbff != puVar26);
        }
        puVar32 = (undefined4 *)(param_1 + 0x151c);
        iVar7 = -0x100;
        do {
          iVar20 = UnsignedSaturate(iVar7,8);
          UnsignedDoesSaturate(iVar7,8);
          iVar7 = iVar7 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = puVar9 + ((uint)(lVar45 * iVar20) >> 0x10 |
                              (int)((ulonglong)(lVar45 * iVar20) >> 0x20) * 0x10000) +
                              (iVar37 - (uVar17 >> 9 | iVar11 << 0x17));
        } while (iVar7 != 0x200);
        puVar32 = (undefined4 *)(param_1 + 0x211c);
        iVar11 = -0x100;
        do {
          iVar7 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = puVar9 + ((uint)(lVar47 * iVar7) >> 0x10 |
                              (int)((ulonglong)(lVar47 * iVar7) >> 0x20) * 0x10000) +
                              ((iVar37 + 0x400) - (uVar24 >> 9 | iVar30 << 0x17));
        } while (iVar11 != 0x200);
        puVar32 = (undefined4 *)(param_1 + 0x2d1c);
        iVar11 = -0x100;
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          puVar32 = puVar32 + 1;
          *puVar32 = puVar9 + ((uint)(lVar46 * iVar30) >> 0x10 |
                              (int)((ulonglong)(lVar46 * iVar30) >> 0x20) * 0x10000) +
                              ((iVar37 + 0x800) - (uVar22 >> 9 | iVar31 << 0x17));
        } while (iVar11 != 0x200);
        iVar11 = -0x100;
        piVar34 = (int *)(param_1 + 0x91c);
        do {
          iVar30 = UnsignedSaturate(iVar11,8);
          UnsignedDoesSaturate(iVar11,8);
          iVar11 = iVar11 + 1;
          piVar34 = piVar34 + 1;
          *piVar34 = (((uint)(lVar48 * iVar30) >> 0x10 |
                      (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                     (uVar40 >> 9 | iVar12 << 0x17)) * 2;
        } while (iVar11 != 0x200);
        return 0;
      }
    }
switchD_00015b00_caseD_2:
    iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
    if (iVar11 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x321);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (((*(byte *)(iVar11 + 4) < 2) || (-1 < (int)((uint)*(byte *)(iVar11 + 7) << 0x1b))) ||
       (iVar20 < 0x19)) {
      av_log(param_1,0x10,"%ibpp not supported by yuv2rgb\n",iVar20);
    }
    return 0xffffffff;
  }
  if (iVar20 == 0x30) {
LAB_00016388:
    iVar20 = av_malloc(0x400);
    uVar18 = 0xfe808000 - uVar8;
    iVar7 = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
    puVar27 = (undefined1 *)(iVar20 + -1);
    *(int *)(param_1 + 0x918) = iVar20;
    do {
      uVar6 = uVar18 >> 0x10 | iVar7 << 0x10;
      if ((uVar18 >> 0x10 & 0xffffff00) != 0 || iVar7 << 0x10 != 0) {
        uVar6 = (int)-uVar6 >> 0x1f;
      }
      puVar27 = puVar27 + 1;
      *puVar27 = (char)uVar6;
      bVar41 = CARRY4(uVar38,uVar18);
      uVar18 = uVar38 + uVar18;
      iVar7 = iVar23 + iVar7 + (uint)bVar41;
    } while ((undefined1 *)(iVar20 + 0x3ff) != puVar27);
    piVar34 = (int *)(param_1 + 0x151c);
    iVar7 = -0x100;
    do {
      iVar21 = UnsignedSaturate(iVar7,8);
      UnsignedDoesSaturate(iVar7,8);
      iVar7 = iVar7 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = ((uint)(lVar45 * iVar21) >> 0x10 |
                 (int)((ulonglong)(lVar45 * iVar21) >> 0x20) * 0x10000) +
                 (iVar37 - (uVar17 >> 9 | iVar11 << 0x17)) + iVar20;
    } while (iVar7 != 0x200);
    piVar34 = (int *)(param_1 + 0x211c);
    iVar11 = -0x100;
    do {
      iVar7 = UnsignedSaturate(iVar11,8);
      UnsignedDoesSaturate(iVar11,8);
      iVar11 = iVar11 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = ((uint)(lVar47 * iVar7) >> 0x10 |
                 (int)((ulonglong)(lVar47 * iVar7) >> 0x20) * 0x10000) +
                 (iVar37 - (uVar24 >> 9 | iVar30 << 0x17)) + iVar20;
    } while (iVar11 != 0x200);
    piVar34 = (int *)(param_1 + 0x2d1c);
    iVar11 = -0x100;
    do {
      iVar30 = UnsignedSaturate(iVar11,8);
      UnsignedDoesSaturate(iVar11,8);
      iVar11 = iVar11 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = ((uint)(lVar46 * iVar30) >> 0x10 |
                 (int)((ulonglong)(lVar46 * iVar30) >> 0x20) * 0x10000) +
                 (iVar37 - (uVar22 >> 9 | iVar31 << 0x17)) + iVar20;
    } while (iVar11 != 0x200);
    iVar11 = -0x100;
    piVar34 = (int *)(param_1 + 0x91c);
    do {
      iVar30 = UnsignedSaturate(iVar11,8);
      UnsignedDoesSaturate(iVar11,8);
      iVar11 = iVar11 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = ((uint)(lVar48 * iVar30) >> 0x10 |
                 (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                 (uVar40 >> 9 | iVar12 << 0x17);
    } while (iVar11 != 0x200);
  }
  else {
    if (iVar20 < 0x31) {
      if (iVar20 == 0x18) goto LAB_00016388;
      if (iVar20 != 0x20) goto switchD_00015b00_caseD_2;
    }
    else if (iVar20 != 0x40) {
      if (iVar20 == 0x84) goto switchD_00015b00_caseD_4;
      goto switchD_00015b00_caseD_2;
    }
    if ((*(int *)(param_1 + 0x34) == 0x1d) || (iVar20 = 0, *(int *)(param_1 + 0x34) == 0x1b)) {
      iVar20 = 8;
    }
    iVar21 = *(int *)(param_1 + 0x38);
    if (uVar6 == 0) {
      iVar39 = 0x10;
    }
    else {
      iVar39 = 0;
    }
    iVar10 = av_pix_fmt_desc_get(iVar21);
    if (iVar10 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00045f10,"libswscale/swscale_internal.h",
             0x302);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (iVar21 == 0xb) {
      iVar21 = 1;
    }
    else if (*(char *)(iVar10 + 7) < '\0') {
      iVar21 = 0x80;
    }
    else {
      iVar21 = 0;
      local_2c = iVar20 + 0x18U & 0x1f;
    }
    iVar10 = av_malloc(0x3000,iVar10);
    iVar33 = 0xff << (local_2c & 0xff);
    if (iVar21 != 0) {
      iVar33 = 0;
    }
    uVar18 = 0xfe808000 - uVar8;
    iVar7 = (-1 - iVar7) - (uint)(0xfe808000 < uVar8);
    piVar34 = (int *)(iVar10 + -4);
    *(int *)(param_1 + 0x918) = iVar10;
    piVar15 = (int *)(iVar10 + 0x1000);
    do {
      uVar19 = uVar18 >> 0x10 | iVar7 << 0x10;
      if ((uVar18 >> 0x10 & 0xffffff00) != 0 || iVar7 << 0x10 != 0) {
        uVar19 = (int)-uVar19 >> 0x1f;
      }
      uVar19 = uVar19 & 0xff;
      bVar41 = CARRY4(uVar38,uVar18);
      uVar18 = uVar38 + uVar18;
      iVar7 = iVar23 + iVar7 + (uint)bVar41;
      piVar34 = piVar34 + 1;
      *piVar34 = (uVar19 << (iVar20 + uVar6 * 0x10 & 0xff)) + iVar33;
      piVar16 = piVar15 + 1;
      *piVar15 = uVar19 << iVar20 + 8;
      piVar15[0x400] = uVar19 << iVar39 + iVar20;
      piVar15 = piVar16;
    } while ((int *)(iVar10 + 0x2000) != piVar16);
    piVar34 = (int *)(param_1 + 0x151c);
    iVar7 = -0x100;
    do {
      iVar20 = UnsignedSaturate(iVar7,8);
      UnsignedDoesSaturate(iVar7,8);
      iVar7 = iVar7 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = iVar10 + (((uint)(lVar45 * iVar20) >> 0x10 |
                           (int)((ulonglong)(lVar45 * iVar20) >> 0x20) * 0x10000) +
                          (iVar37 - (uVar17 >> 9 | iVar11 << 0x17))) * 4;
    } while (iVar7 != 0x200);
    piVar34 = (int *)(param_1 + 0x211c);
    iVar11 = -0x100;
    do {
      iVar7 = UnsignedSaturate(iVar11,8);
      UnsignedDoesSaturate(iVar11,8);
      iVar11 = iVar11 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = iVar10 + (((uint)(lVar47 * iVar7) >> 0x10 |
                           (int)((ulonglong)(lVar47 * iVar7) >> 0x20) * 0x10000) +
                          ((iVar37 + 0x400) - (uVar24 >> 9 | iVar30 << 0x17))) * 4;
    } while (iVar11 != 0x200);
    piVar34 = (int *)(param_1 + 0x2d1c);
    iVar11 = -0x100;
    do {
      iVar30 = UnsignedSaturate(iVar11,8);
      UnsignedDoesSaturate(iVar11,8);
      iVar11 = iVar11 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = iVar10 + (((uint)(lVar46 * iVar30) >> 0x10 |
                           (int)((ulonglong)(lVar46 * iVar30) >> 0x20) * 0x10000) +
                          ((iVar37 + 0x800) - (uVar22 >> 9 | iVar31 << 0x17))) * 4;
    } while (iVar11 != 0x200);
    iVar11 = -0x100;
    piVar34 = (int *)(param_1 + 0x91c);
    do {
      iVar30 = UnsignedSaturate(iVar11,8);
      UnsignedDoesSaturate(iVar11,8);
      iVar11 = iVar11 + 1;
      piVar34 = piVar34 + 1;
      *piVar34 = (((uint)(lVar48 * iVar30) >> 0x10 |
                  (int)((ulonglong)(lVar48 * iVar30) >> 0x20) * 0x10000) -
                 (uVar40 >> 9 | iVar12 << 0x17)) * 4;
    } while (iVar11 != 0x200);
  }
  return 0;
}
