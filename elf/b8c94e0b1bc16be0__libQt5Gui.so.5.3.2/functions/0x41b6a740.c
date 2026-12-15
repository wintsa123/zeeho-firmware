// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_41b6a724、VectorFloatToSignedFixed、FUN_41b6733c、ceilf，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6a740
// 地址：0x41b6a740
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_41b6a740(uint *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                   undefined4 param_5,int param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined2 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint *puVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  int *piVar26;
  int iVar27;
  int iVar28;
  int *piVar29;
  undefined4 uVar30;
  int iVar31;
  undefined4 *puVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint *puVar37;
  uint in_fpscr;
  undefined1 extraout_var [12];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int iVar45;
  int iVar47;
  float fVar48;
  undefined1 auVar42 [16];
  int iVar49;
  undefined1 auVar46 [12];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined8 uVar55;
  uint *local_4110;
  int local_4108;
  uint *local_4100;
  int iStack_40d8;
  int iStack_40d4;
  int iStack_40d0;
  int iStack_40cc;
  uint local_40c8;
  uint uStack_40c4;
  int local_40c0;
  int local_40bc;
  undefined1 local_40b8 [16];
  int local_40a8;
  undefined1 auStack_40a4 [12];
  int local_4098;
  undefined1 auStack_4094 [12];
  uint local_4088;
  undefined1 auStack_4084 [12];
  uint local_4078 [2];
  undefined8 uStack_4070;
  uint auStack_2070 [2067];

  iVar16 = *(int *)(param_3 + 0x58);
  fVar39 = *(float *)(param_3 + 0x1c);
  iVar27 = *(int *)(param_3 + 100) + -1;
  uVar30 = *(undefined4 *)(param_3 + 0x5c);
  iVar17 = *(int *)(param_3 + 0x60) + -1;
  puVar18 = param_1 + param_6;
  fVar40 = (float)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar48 = (float)VectorSignedToFloat(param_5,(byte)(in_fpscr >> 0x16) & 3);
  auVar42._12_4_ = fVar48 + 0.5;
  auVar42._0_4_ = fVar40 + 0.5;
  auVar42._4_4_ = *(float *)(param_3 + 0x38);
  auVar42._8_4_ =
       fVar39 * auVar42._12_4_ + auVar42._0_4_ * *(float *)(param_3 + 0x28) + auVar42._4_4_;
  auVar50._8_8_ = auVar42._8_8_;
  auVar50._4_4_ =
       auVar42._12_4_ * *(float *)(param_3 + 0x20) + auVar42._0_4_ * *(float *)(param_3 + 0x2c) +
       *(float *)(param_3 + 0x3c);
  auVar50._0_4_ = auVar42._0_4_;
  if ((*(byte *)(param_3 + 0x46) & 1) == 0) {
    fVar40 = 0.5;
    auVar52._0_12_ = auVar50._0_12_;
    auVar52._12_4_ =
         auVar42._12_4_ * *(float *)(param_3 + 0x24) + auVar42._0_4_ * *(float *)(param_3 + 0x30);
    auVar51._4_12_ = auVar52._4_12_;
    auVar51._0_4_ = *(float *)(param_3 + 0x34);
    auVar54._0_12_ = auVar51._0_12_;
    auVar54._12_4_ = auVar52._12_4_ + auVar51._0_4_;
    puVar24 = param_1;
    while (puVar24 < puVar18) {
      auVar46 = auVar54._4_12_;
      uVar36 = in_fpscr & 0xfffffff;
      if (auVar54._12_4_ == 0.0) {
        fVar48 = 1.0;
      }
      else {
        fVar48 = 1.0 / auVar54._12_4_;
      }
      fVar38 = auVar54._4_4_ * fVar48 - fVar40;
      fVar41 = auVar54._8_4_ * fVar48 - fVar40;
      iVar49 = (int)fVar41 - (uint)(fVar41 < 0.0);
      uVar21 = (int)fVar38 - (uint)(fVar38 < 0.0);
      local_40a8 = iVar49;
      local_4088 = uVar21;
      FUN_41b6a724(iVar16,iVar17,&local_40a8,&local_4098);
      FUN_41b6a724(uVar30,iVar27,&local_4088,local_4078);
      iVar45 = local_4088 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      iVar47 = local_4078[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
      fVar48 = (float)VectorSignedToFloat(uVar21,(byte)(uVar36 >> 0x16) & 3);
      uVar20 = VectorFloatToSignedFixed(fVar38 - fVar48,0x20,8);
      fVar48 = (float)VectorSignedToFloat(iVar49,(byte)(uVar36 >> 0x16) & 3);
      auVar43._0_4_ = VectorFloatToSignedFixed(fVar41 - fVar48,0x20,8);
      auVar43._4_12_ = auVar46;
      uVar21 = FUN_41b6733c(*(undefined4 *)(iVar45 + local_40a8 * 4),
                            *(undefined4 *)(iVar45 + local_4098 * 4),
                            *(undefined4 *)(iVar47 + local_40a8 * 4),
                            *(undefined4 *)(iVar47 + local_4098 * 4),auVar43._0_4_,uVar20);
      auVar44._12_4_ = auVar43._12_4_ + extraout_var._8_4_;
      puVar15 = puVar24 + 1;
      *puVar24 = uVar21;
      in_fpscr = uVar36 & 0xfffffff;
      auVar44._0_8_ = auVar43._0_8_;
      auVar44._8_4_ = auVar43._8_4_ + fVar39;
      auVar53._4_8_ = auVar44._8_8_;
      auVar53._0_4_ = auVar43._4_4_ + extraout_var._4_4_;
      auVar53._12_4_ = 0;
      auVar54 = auVar53 << 0x20;
      puVar24 = puVar15;
      if (auVar44._12_4_ == 0.0) {
        auVar54._12_4_ = auVar44._12_4_ + extraout_var._8_4_;
      }
    }
  }
  else {
    iVar47 = VectorFloatToSignedFixed(auVar42._8_4_,0x20,0x10);
    iVar49 = VectorFloatToSignedFixed(fVar39,0x20,0x10);
    iVar45 = VectorFloatToSignedFixed(auVar50._4_4_,0x20,0x10);
    uVar36 = iVar47 - 0x8000;
    iVar47 = VectorFloatToSignedFixed(*(float *)(param_3 + 0x20),0x20,0x10);
    uVar21 = iVar45 - 0x8000;
    if (iVar47 == 0) {
      iVar45 = (int)uVar21 >> 0x10;
      iStack_40d8 = iVar45;
      uVar55 = FUN_41b6a724(uVar30,iVar27,&iStack_40d8,&iStack_40d4);
      if (iVar49 - 1U < 0x10000) {
        iVar27 = (int)uVar36 >> 0x10;
        uVar22 = (uVar21 & 0xffff) >> 8;
        iVar33 = 0x100 - uVar22;
        iVar35 = iStack_40d4 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar31 = iStack_40d8 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        fVar39 = (float)VectorSignedToFloat(param_6,(byte)(in_fpscr >> 0x16) & 3);
        fVar39 = ceilf(fVar39 * *(float *)(param_3 + 0x1c));
        iVar47 = (int)fVar39 + 2;
        iVar45 = (iVar17 - iVar27) + 1;
        if (iVar47 <= iVar45) {
          iVar45 = iVar47;
        }
        iVar34 = 0;
        iVar28 = iVar27;
        if (iVar27 < iVar16) {
          uVar19 = *(uint *)(iVar31 + iVar16 * 4);
          uVar25 = *(uint *)(iVar35 + iVar16 * 4);
          iVar34 = 0;
          puVar24 = local_4078;
          do {
            iVar34 = iVar34 + 1;
            *puVar24 = iVar33 * (uVar19 & 0xff00ff) + uVar22 * (uVar25 & 0xff00ff) >> 8 & 0xff00ff;
            puVar24[0x802] =
                 iVar33 * (uVar19 >> 8 & 0xff00ff) + uVar22 * (uVar25 >> 8 & 0xff00ff) >> 8 &
                 0xff00ff;
            iVar28 = iVar34 + iVar27;
            if (iVar16 - iVar27 == iVar34) break;
            puVar24 = puVar24 + 1;
          } while (iVar34 < iVar45);
        }
        auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar1._0_8_ = 0xff00ff00ff00ff;
        auVar42 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
        uVar6 = (undefined2)((uVar21 & 0xffff) >> 8);
        uVar30 = CONCAT22(uVar6,uVar6);
        uVar55 = CONCAT44(uVar30,uVar30);
        auVar7._8_8_ = uVar55;
        auVar7._0_8_ = uVar55;
        puVar24 = local_4078 + iVar34;
        uVar30 = CONCAT22((short)iVar33,(short)iVar33);
        uVar55 = CONCAT44(uVar30,uVar30);
        auVar8._8_8_ = uVar55;
        auVar8._0_8_ = uVar55;
        while (iVar34 < iVar45 + -3) {
          iVar34 = iVar34 + 4;
          auVar50 = *(undefined1 (*) [16])(iVar31 + iVar28 * 4);
          iVar16 = iVar28 * 4;
          iVar28 = iVar28 + 4;
          auVar52 = *(undefined1 (*) [16])(iVar35 + iVar16);
          auVar54 = VectorShiftRight(auVar50,8);
          auVar51 = VectorShiftRight(auVar52,8);
          VectorMultiply(auVar7,auVar51,2);
          VectorMultiply(auVar42 & auVar52,auVar7,2);
          auVar52 = VectorMultiplyAccumulate(auVar8,auVar54,2,0);
          auVar50 = VectorMultiplyAccumulate(auVar42 & auVar50,auVar8,2,0);
          auVar52 = VectorShiftRight(auVar52,8);
          auVar50 = VectorShiftRight(auVar50,8);
          *(longlong *)(puVar24 + 0x802) = auVar52._0_8_;
          *(longlong *)(puVar24 + 0x804) = auVar52._8_8_;
          *(longlong *)puVar24 = auVar50._0_8_;
          *(longlong *)(puVar24 + 2) = auVar50._8_8_;
          puVar24 = puVar24 + 4;
        }
        puVar24 = local_4078 + iVar34;
        while (iVar34 < iVar47) {
          iVar34 = iVar34 + 1;
          if (iVar17 <= iVar28) {
            iVar28 = iVar17;
          }
          uVar21 = *(uint *)(iVar35 + iVar28 * 4);
          uVar19 = *(uint *)(iVar31 + iVar28 * 4);
          iVar28 = iVar28 + 1;
          *puVar24 = iVar33 * (uVar19 & 0xff00ff) + uVar22 * (uVar21 & 0xff00ff) >> 8 & 0xff00ff;
          puVar24[0x802] =
               iVar33 * (uVar19 >> 8 & 0xff00ff) + uVar22 * (uVar21 >> 8 & 0xff00ff) >> 8 & 0xff00ff
          ;
          puVar24 = puVar24 + 1;
        }
        uVar36 = uVar36 & 0xffff;
        for (puVar24 = param_1; puVar24 < puVar18; puVar24 = puVar24 + 1) {
          iVar16 = (int)uVar36 >> 0x10;
          uVar21 = (uVar36 & 0xffff) >> 8;
          *puVar24 = local_4078[iVar16 + 0x802] * (0x100 - uVar21) +
                     uVar21 * local_4078[iVar16 + 0x803] & 0xff00ff00 |
                     local_4078[iVar16] * (0x100 - uVar21) + uVar21 * local_4078[iVar16 + 1] >> 8 &
                     0xff00ff;
          uVar36 = uVar36 + iVar49;
        }
      }
      else if ((iVar49 + 0x1fffU < 0x1fff) ||
              (uVar22 = in_fpscr & 0xfffffff, ABS(*(float *)(param_3 + 0x2c)) < 0.125)) {
        local_40a8 = iVar45;
        FUN_41b6a724(uVar30,iVar27,&local_40a8,&local_4098);
        iVar45 = local_40a8 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar27 = local_4098 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        for (puVar24 = param_1; puVar24 < puVar18; puVar24 = puVar24 + 1) {
          local_4088 = (int)uVar36 >> 0x10;
          FUN_41b6a724(iVar16,iVar17,&local_4088,local_4078);
          uVar22 = FUN_41b6733c(*(undefined4 *)(iVar45 + local_4088 * 4),
                                *(undefined4 *)(iVar45 + local_4078[0] * 4),
                                *(undefined4 *)(iVar27 + local_4088 * 4),
                                *(undefined4 *)(iVar27 + local_4078[0] * 4),(uVar36 & 0xffff) >> 8,
                                (uVar21 & 0xffff) >> 8);
          uVar36 = uVar36 + iVar49;
          *puVar24 = uVar22;
        }
      }
      else {
        iStack_40d0 = iVar45;
        FUN_41b6a724((int)uVar55,(int)((ulonglong)uVar55 >> 0x20),&iStack_40d0,&iStack_40cc);
        iVar27 = iStack_40d0 * *(int *)(param_3 + 0x68);
        iVar31 = *(int *)(param_3 + 0x68) * iStack_40cc;
        iVar45 = *(int *)(param_3 + 0x4c) + iVar27;
        iVar47 = *(int *)(param_3 + 0x4c) + iVar31;
        uVar21 = (uVar21 & 0xffff) >> 0xc;
        puVar24 = param_1;
        local_40c8 = uVar36;
        while( true ) {
          uVar36 = (int)local_40c8 >> 0x10;
          uVar19 = local_40c8 + iVar49;
          if ((puVar18 <= puVar24) ||
             (local_4088 = uVar36, FUN_41b6a724(iVar16,iVar17,&local_4088,local_4078),
             local_4088 != local_4078[0])) break;
          uVar20 = *(undefined4 *)(iVar47 + local_4088 * 4);
          uVar30 = *(undefined4 *)(iVar45 + local_4088 * 4);
          uVar36 = FUN_41b672cc(uVar30,uVar30,uVar20,uVar20,(local_40c8 & 0xffff) >> 0xc,uVar21);
          *puVar24 = uVar36;
          puVar24 = puVar24 + 1;
          local_40c8 = uVar19;
        }
        if (iVar49 < 1) {
          fVar39 = (float)VectorSignedToFloat(iVar16 - uVar36,(byte)(uVar22 >> 0x16) & 3);
          fVar39 = fVar39 / *(float *)(param_3 + 0x1c);
          iVar33 = (uint)(0.0 < fVar39) * (int)fVar39;
        }
        else {
          fVar39 = (float)VectorSignedToFloat(iVar17 - uVar36,(byte)(uVar22 >> 0x16) & 3);
          fVar39 = fVar39 / *(float *)(param_3 + 0x1c);
          iVar33 = (uint)(0.0 < fVar39) * (int)fVar39;
        }
        auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
        auVar2._0_8_ = 0xff00ff00ff00ff;
        auVar42 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
        local_40c0 = iVar49 + uVar19;
        puVar15 = puVar18;
        if (param_1 + iVar33 <= puVar18) {
          puVar15 = param_1 + iVar33;
        }
        uVar30 = CONCAT22((short)uVar21,(short)uVar21);
        uVar55 = CONCAT44(uVar30,uVar30);
        auVar9._8_8_ = uVar55;
        auVar9._0_8_ = uVar55;
        auVar50 = VectorShiftLeft(auVar9,4,0x10,0);
        uVar55 = CONCAT44(iVar49 << 2,iVar49 << 2);
        iVar31 = iVar31 - iVar27;
        local_40bc = local_40c0 + iVar49;
        uStack_40c4 = uVar19;
        for (puVar37 = puVar24; puVar37 < puVar15 + -3; puVar37 = puVar37 + 4) {
          auVar11._4_4_ = uStack_40c4;
          auVar11._0_4_ = local_40c8;
          auVar11._8_4_ = local_40c0;
          auVar11._12_4_ = local_40bc;
          auVar52 = VectorSignedFixedToFloat(auVar11,0x10);
          local_4078[0] = auVar52._0_4_;
          uStack_4070 = auVar52._8_8_;
          auVar5._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar5._0_8_ = 0xffff0000ffff;
          local_4108 = 0;
          auVar52 = VectorSignedFixedToFloat
                              (auVar11 & *(undefined1 (*) [16])(auVar5 << 0x40 | auVar5),0xc);
          puVar23 = &local_4088;
          piVar26 = &local_4098;
          piVar29 = &local_40a8;
          puVar32 = (undefined4 *)local_40b8;
          local_4100 = local_4078;
          do {
            iVar33 = iVar45 + *local_4100 * 4;
            iVar27 = *(int *)(iVar33 + 4);
            *puVar32 = *(undefined4 *)(iVar45 + *local_4100 * 4);
            *piVar29 = iVar27;
            uVar36 = *(uint *)(iVar33 + iVar31 + 4);
            *piVar26 = *(int *)(iVar33 + iVar31);
            *puVar23 = uVar36;
            local_4108 = local_4108 + 1;
            puVar23 = puVar23 + 1;
            piVar26 = piVar26 + 1;
            piVar29 = piVar29 + 1;
            puVar32 = puVar32 + 1;
            local_4100 = local_4100 + 1;
          } while (local_4108 != 4);
          auVar51 = VectorShiftLeft(auVar52,0x10,0x20,0);
          auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar3._0_8_ = 0x100010001000100;
          auVar53 = VectorMultiply(auVar9,auVar52 | auVar51,2);
          auVar52 = VectorShiftLeft(auVar52 | auVar51,4,0x10,0);
          auVar51 = VectorAdd(auVar50,auVar52,2);
          auVar54 = VectorSub(*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),auVar51,2);
          auVar51 = VectorSub(auVar52,auVar53,2);
          auVar54 = VectorAdd(auVar54,auVar53,2);
          auVar52 = VectorShiftRight(local_40b8,8);
          auVar12._4_12_ = auStack_40a4;
          auVar12._0_4_ = local_40a8;
          VectorMultiply(auVar52,auVar54,2);
          VectorMultiply(auVar42 & local_40b8,auVar54,2);
          auVar13._4_12_ = auStack_4094;
          auVar13._0_4_ = local_4098;
          auVar52 = VectorShiftRight(auVar12,8);
          VectorMultiplyAccumulate(auVar52,auVar51,2,0);
          auVar14._4_12_ = auStack_4084;
          auVar14._0_4_ = local_4088;
          VectorMultiplyAccumulate(auVar12 & auVar42,auVar51,2,0);
          auVar52 = VectorSub(auVar50,auVar53,2);
          auVar51 = VectorShiftRight(auVar13,8);
          VectorMultiplyAccumulate(auVar51,auVar52,2,0);
          VectorMultiplyAccumulate(auVar42 & auVar13,auVar52,2,0);
          auVar52 = VectorShiftRight(auVar14,8);
          auVar51 = VectorMultiplyAccumulate(auVar52,auVar53,2,0);
          auVar52 = VectorMultiplyAccumulate(auVar42 & auVar14,auVar53,2,0);
          auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar4._0_8_ = 0xff00ff00ff00ff;
          auVar52 = VectorShiftRight(auVar52,8);
          auVar52 = auVar51 & ~*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4) | auVar52;
          auVar10._8_8_ = uVar55;
          auVar10._0_8_ = uVar55;
          auVar51 = VectorAdd(auVar11,auVar10,4);
          *(longlong *)puVar37 = auVar52._0_8_;
          *(longlong *)(puVar37 + 2) = auVar52._8_8_;
          local_40c8 = auVar51._0_4_;
          uStack_40c4 = auVar51._4_4_;
          local_40c0 = auVar51._8_4_;
          local_40bc = auVar51._12_4_;
        }
        uVar36 = (3 - (int)puVar24) + (int)puVar15 & 0xfffffff0;
        if (puVar15 + -3 < (uint *)((int)puVar24 + -0xf)) {
          uVar36 = 0;
        }
        puVar24 = (uint *)(uVar36 + (int)puVar24);
        uVar36 = local_40c8;
        for (; puVar24 < puVar18; puVar24 = puVar24 + 1) {
          local_4088 = (int)uVar36 >> 0x10;
          FUN_41b6a724(iVar16,iVar17,&local_4088,local_4078);
          uVar22 = FUN_41b672cc(*(undefined4 *)(iVar45 + local_4088 * 4),
                                *(undefined4 *)(iVar45 + local_4078[0] * 4),
                                *(undefined4 *)(iVar47 + local_4088 * 4),
                                *(undefined4 *)(iVar47 + local_4078[0] * 4),(uVar36 & 0xffff) >> 0xc
                                ,uVar21);
          uVar36 = uVar36 + iVar49;
          *puVar24 = uVar22;
        }
      }
    }
    else if ((8.0 < ABS(fVar39)) || (8.0 < ABS(*(float *)(param_3 + 0x2c)))) {
      local_4110 = param_1;
      while (local_4110 < puVar18) {
        local_40a8 = (int)uVar36 >> 0x10;
        local_4088 = (int)uVar21 >> 0x10;
        FUN_41b6a724(iVar16,iVar17,&local_40a8,&local_4098);
        FUN_41b6a724(uVar30,iVar27,&local_4088,local_4078);
        iVar45 = local_4088 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar31 = local_4078[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        uVar22 = uVar21 & 0xffff;
        uVar21 = uVar21 + iVar47;
        uVar22 = FUN_41b6733c(*(undefined4 *)(iVar45 + local_40a8 * 4),
                              *(undefined4 *)(iVar45 + local_4098 * 4),
                              *(undefined4 *)(iVar31 + local_40a8 * 4),
                              *(undefined4 *)(iVar31 + local_4098 * 4),(uVar36 & 0xffff) >> 8,
                              uVar22 >> 8);
        *local_4110 = uVar22;
        uVar36 = uVar36 + iVar49;
        local_4110 = local_4110 + 1;
      }
    }
    else {
      local_4110 = param_1;
      while (local_4110 < puVar18) {
        local_40a8 = (int)uVar36 >> 0x10;
        local_4088 = (int)uVar21 >> 0x10;
        FUN_41b6a724(iVar16,iVar17,&local_40a8,&local_4098);
        FUN_41b6a724(uVar30,iVar27,&local_4088,local_4078);
        iVar45 = local_4088 * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        iVar31 = local_4078[0] * *(int *)(param_3 + 0x68) + *(int *)(param_3 + 0x4c);
        uVar22 = uVar21 & 0xffff;
        uVar21 = uVar21 + iVar47;
        uVar22 = FUN_41b672cc(*(undefined4 *)(iVar45 + local_40a8 * 4),
                              *(undefined4 *)(iVar45 + local_4098 * 4),
                              *(undefined4 *)(iVar31 + local_40a8 * 4),
                              *(undefined4 *)(iVar31 + local_4098 * 4),(uVar36 & 0xffff) >> 0xc,
                              uVar22 >> 0xc);
        *local_4110 = uVar22;
        uVar36 = uVar36 + iVar49;
        local_4110 = local_4110 + 1;
      }
    }
  }
  return param_1;
}
