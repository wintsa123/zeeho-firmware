// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorAdd、VectorTableLookup、VectorMultiply、SUB168，操作全局量 LAB_000bc67a、LAB_000bc856，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bc4f8
// 地址：0xbc4f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000bc4f8(uint *param_1,undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 (*pauVar13) [16];
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 (*pauVar18) [16];
  undefined1 (*pauVar19) [16];
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined1 (*pauVar24) [16];
  bool bVar25;
  undefined1 in_q0 [16];
  undefined1 in_q2 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 in_q10 [16];
  undefined1 auVar33 [16];
  undefined8 in_d24;
  undefined8 in_d25;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_q15 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined1 (*local_d4) [16];
  undefined1 (*local_d0) [16];
  undefined1 (*local_cc) [16];
  undefined8 *local_c8;
  uint *local_b8;
  undefined1 (*local_b4) [16];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;

  pauVar13 = param_3 + 2;
  pauVar18 = param_3 + 3;
  uVar22 = 0;
  auVar30 = VectorAdd(*param_2,param_2[2],4);
  auVar34 = VectorAdd(*param_3,*pauVar13,4);
  local_88 = auVar30._0_8_;
  local_80 = auVar30._8_8_;
  auVar30 = VectorAdd(param_2[3],param_2[1],4);
  local_d4 = (undefined1 (*) [16])(param_3[2] + 4);
  local_c8 = &local_88;
  auVar35 = VectorAdd(*pauVar18,param_3[1],4);
  puVar4 = &local_68;
  uVar20 = VectorTableLookup(param_2 + 1,local_d4,2);
  uVar21 = VectorTableLookup(pauVar18,local_d4,2);
  local_68 = auVar34._0_8_;
  local_60 = auVar34._8_8_;
  local_e8 = CONCAT44(uVar21,uVar20);
  local_78 = auVar30._0_8_;
  local_70 = auVar30._8_8_;
  local_f0 = 0;
  local_58 = auVar35._0_8_;
  local_50 = auVar35._8_8_;
  uVar12 = 0;
  pauVar19 = pauVar18;
  pauVar24 = param_2;
  local_b8 = param_1 + -1;
  local_cc = param_3;
  do {
    local_d0 = (undefined1 (*) [16])((int)puVar4 + 4);
    local_cc = (undefined1 (*) [16])(*local_cc + 4);
    uVar17 = uVar12 + 1;
    iVar23 = uVar12 + 8;
    if ((int)uVar12 < 3) {
      uVar15 = 0;
      local_e0 = 0;
LAB_000bc67a:
      iVar5 = uVar15 * 4;
      local_f0 = (ulonglong)*(uint *)((int)&local_68 + iVar5) *
                 (ulonglong)*(uint *)((int)&local_88 + (uVar12 - uVar15) * 4) + local_f0;
      iVar8 = uVar15 + 1;
      local_e0 = (ulonglong)*(uint *)(*param_3 + uVar15 * 4) *
                 (ulonglong)*(uint *)((int)pauVar24 + (uVar12 - uVar15) * 4) + local_e0;
      local_e8 = (ulonglong)*(uint *)(param_3[2] + iVar5) *
                 (ulonglong)*(uint *)((int)pauVar24 + (iVar23 - uVar15) * 4) + local_e8;
      if (iVar8 <= (int)uVar12) {
        iVar9 = uVar15 + 2;
        local_f0 = (ulonglong)*(uint *)((int)&local_68 + iVar8 * 4) *
                   (ulonglong)*(uint *)((int)&local_88 + (uVar12 - iVar8) * 4) + local_f0;
        local_e8 = (ulonglong)*(uint *)(param_3[2] + iVar5 + 4) *
                   (ulonglong)*(uint *)((int)pauVar24 + (iVar23 - iVar8) * 4) + local_e8;
        local_e0 = (ulonglong)*(uint *)(*param_3 + iVar5 + 4) *
                   (ulonglong)*(uint *)((int)pauVar24 + (uVar12 - iVar8) * 4) + local_e0;
        if (iVar9 <= (int)uVar12) {
          local_f0 = (ulonglong)*(uint *)((int)&local_88 + (uVar12 - iVar9) * 4) *
                     (ulonglong)*(uint *)((int)&local_68 + iVar9 * 4) + local_f0;
          local_e0 = (ulonglong)*(uint *)((int)pauVar24 + (uVar12 - iVar9) * 4) *
                     (ulonglong)*(uint *)(*param_3 + iVar5 + 8) + local_e0;
          local_e8 = (ulonglong)*(uint *)((int)pauVar24 + (iVar23 - iVar9) * 4) *
                     (ulonglong)*(uint *)(param_3[2] + iVar5 + 8) + local_e8;
        }
      }
    }
    else {
      puVar7 = param_2[1] + 4;
      pauVar24 = (undefined1 (*) [16])VectorTableLookup(uVar17,puVar7,2);
      VectorTableLookup(pauVar19,puVar7,2);
      auVar30 = VectorMultiply(in_q15._0_8_,SUB168(*param_3,0),4,1);
      VectorTableLookup(uVar17,pauVar13,2);
      auVar36 = VectorMultiply(in_q15._8_8_,SUB168(*param_3,8),4,1);
      VectorTableLookup(pauVar19,pauVar13,2);
      pauVar11 = (undefined1 (*) [16])VectorTableLookup(uVar17,puVar7,2);
      in_q2 = VectorMultiply(in_q10._0_8_,auVar34._0_8_,4,1);
      uVar12 = VectorTableLookup(pauVar19,puVar7,2);
      auVar33 = VectorMultiply(in_q10._8_8_,auVar34._8_8_,4,1);
      auVar37 = VectorAdd(auVar30,auVar36,8);
      auVar30 = VectorMultiply(SUB168(*(undefined1 (*) [16])((int)local_c8 + -0xc),0),
                               SUB168(*pauVar11,0),4,1);
      auVar36 = VectorMultiply(SUB168(*(undefined1 (*) [16])((int)local_c8 + -0xc),8),
                               SUB168(*pauVar11,8),4,1);
      auVar33 = VectorAdd(in_q2,auVar33,8);
      auVar30 = VectorAdd(auVar30,auVar36,8);
      if (uVar17 >> 2 == 2) {
        VectorTableLookup(uVar17,uVar17,2);
        VectorTableLookup(pauVar19,uVar17,2);
        uVar14 = VectorTableLookup(uVar17,pauVar18,2);
        uVar20 = VectorTableLookup(pauVar19,pauVar18,2);
        pauVar19 = (undefined1 (*) [16])VectorTableLookup(uVar14,uVar22,2);
        uVar12 = VectorTableLookup(uVar20,uVar22,2);
        auVar36 = param_3[1];
        auVar28 = VectorMultiply(auVar36._8_8_,in_q0._8_8_,4,1);
        auVar26 = VectorMultiply(auVar36._0_8_,in_q0._0_8_,4,1);
        in_q0 = VectorMultiply(SUB168(*(undefined1 (*) [16])(param_2[-2] + 4),8),SUB168(*pauVar19,8)
                               ,4,1);
        auVar27 = VectorMultiply(SUB168(*(undefined1 (*) [16])(param_2[-2] + 4),0),
                                 SUB168(*pauVar19,0),4,1);
        auVar36 = VectorMultiply(SUB168(*(undefined1 (*) [16])(*param_2 + 4),0),auVar35._0_8_,4,1);
        auVar32 = VectorMultiply(SUB168(*(undefined1 (*) [16])(*param_2 + 4),8),auVar35._8_8_,4,1);
        in_q2 = VectorAdd(auVar28,auVar26,8);
        auVar26 = VectorAdd(in_q0,auVar27,8);
        auVar37 = VectorAdd(auVar37,in_q2,8);
        auVar30 = VectorAdd(auVar30,auVar26,8);
        auVar36 = VectorAdd(auVar36,auVar32,8);
        auVar33 = VectorAdd(auVar33,auVar36,8);
      }
      else {
        uVar14 = uVar17;
      }
      uVar29 = VectorAdd(auVar30._0_8_,auVar30._8_8_,8);
      in_q10._8_8_ = auVar33._8_8_;
      in_q10._0_8_ = VectorAdd(auVar33._0_8_,in_q10._8_8_,8);
      uVar15 = uVar14 & 0xfffffffc;
      in_q15._8_8_ = auVar37._8_8_;
      in_q15._0_8_ = VectorAdd(auVar37._0_8_,in_q15._8_8_,8);
      local_e8 = CONCAT44(local_e8._4_4_ +
                          (int)((ulonglong)uVar29 >> 0x20) +
                          (uint)CARRY4((uint)local_e8,(uint)uVar29),(uint)local_e8 + (uint)uVar29);
      local_f0 = CONCAT44(local_f0._4_4_ + (int)((ulonglong)in_q10._0_8_ >> 0x20) +
                          (uint)CARRY4((uint)local_f0,(uint)in_q10._0_8_),
                          (uint)local_f0 + (uint)in_q10._0_8_);
      local_e0 = in_q15._0_8_;
      if ((uVar14 & 3) != 0) goto LAB_000bc67a;
    }
    local_b4 = (undefined1 (*) [16])(*param_2 + 4);
    uVar16 = (uint)local_f0 - (uint)local_e0;
    pauVar11 = (undefined1 (*) [16])
               ((local_f0._4_4_ - local_e0._4_4_) - (uint)((uint)local_f0 < (uint)local_e0));
    uVar3 = CONCAT44(pauVar11,uVar16);
    uVar15 = (uint)local_e8 + (uint)local_e0;
    uVar14 = local_e8._4_4_ + local_e0._4_4_ + (uint)CARRY4((uint)local_e8,(uint)local_e0);
    pauVar19 = pauVar11;
    if (uVar17 != 8) {
      iVar5 = 8 - uVar17;
      iVar8 = uVar12 + 0x10;
      if (7 - uVar17 < 3) {
        local_f0 = 0;
        uVar12 = uVar17;
LAB_000bc856:
        iVar9 = uVar12 * 4;
        pauVar19 = *(undefined1 (**) [16])((int)&local_68 + iVar9);
        lVar1 = (ulonglong)*(uint *)((int)pauVar24 + (iVar23 - uVar12) * 4) *
                (ulonglong)*(uint *)(*param_3 + uVar12 * 4);
        uVar6 = (uint)lVar1;
        bVar25 = uVar15 < uVar6;
        uVar15 = uVar15 - uVar6;
        uVar14 = (uVar14 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)bVar25;
        iVar5 = uVar12 + 1;
        local_f0 = (ulonglong)*(uint *)((int)&local_88 + (iVar23 - uVar12) * 4) * ZEXT48(pauVar19) +
                   local_f0;
        lVar1 = (ulonglong)*(uint *)(param_3[2] + iVar9) *
                (ulonglong)*(uint *)((int)pauVar24 + (iVar8 - uVar12) * 4) +
                CONCAT44(pauVar11,uVar16);
        if (uVar12 != 7) {
          pauVar19 = *(undefined1 (**) [16])((int)&local_68 + iVar5 * 4);
          lVar2 = (ulonglong)*(uint *)((int)pauVar24 + (iVar23 - iVar5) * 4) *
                  (ulonglong)*(uint *)(*param_3 + iVar9 + 4);
          local_f0 = ZEXT48(pauVar19) * (ulonglong)*(uint *)((int)&local_88 + (iVar23 - iVar5) * 4)
                     + local_f0;
          local_e0._0_4_ = (uint)lVar2;
          local_e0._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
          bVar25 = uVar15 < (uint)local_e0;
          uVar15 = uVar15 - (uint)local_e0;
          uVar14 = (uVar14 - local_e0._4_4_) - (uint)bVar25;
          iVar10 = uVar12 + 2;
          lVar1 = (ulonglong)*(uint *)(param_3[2] + iVar9 + 4) *
                  (ulonglong)*(uint *)((int)pauVar24 + (iVar8 - iVar5) * 4) + lVar1;
          if (uVar12 != 6) {
            pauVar19 = *(undefined1 (**) [16])((int)&local_88 + (iVar23 - iVar10) * 4);
            local_f0 = ZEXT48(pauVar19) * (ulonglong)*(uint *)((int)&local_68 + iVar10 * 4) +
                       local_f0;
            lVar1 = (ulonglong)*(uint *)((int)pauVar24 + (iVar8 - iVar10) * 4) *
                    (ulonglong)*(uint *)(param_3[2] + iVar9 + 8) + lVar1;
            lVar2 = (ulonglong)*(uint *)(*param_3 + iVar9 + 8) *
                    (ulonglong)*(uint *)((int)pauVar24 + (iVar23 - iVar10) * 4);
            uVar12 = (uint)lVar2;
            bVar25 = uVar15 < uVar12;
            uVar15 = uVar15 - uVar12;
            uVar14 = (uVar14 - (int)((ulonglong)lVar2 >> 0x20)) - (uint)bVar25;
          }
        }
      }
      else {
        pauVar24 = (undefined1 (*) [16])VectorTableLookup(uVar16,iVar5,2);
        VectorTableLookup(pauVar11,iVar5,2);
        auVar36 = VectorMultiply(SUB168(*local_cc,0),in_q15._0_8_,4,1);
        in_q15 = VectorMultiply(SUB168(*local_cc,8),in_q15._8_8_,4,1);
        VectorTableLookup(uVar16,iVar5,2);
        iVar9 = auVar36._8_4_;
        VectorTableLookup(auVar36._4_4_,iVar9,2);
        auVar30 = VectorMultiply(SUB168(*local_d4,8),in_q2._8_8_,4,1);
        auVar33 = VectorMultiply(SUB168(*local_d4,0),in_q2._0_8_,4,1);
        auVar30 = VectorAdd(auVar30,auVar33,8);
        uVar29 = VectorAdd(auVar30._0_8_,auVar30._8_8_,8);
        pauVar19 = (undefined1 (*) [16])(-auVar36._4_4_ - (uint)(auVar36._0_4_ != 0));
        auVar30._4_4_ = pauVar19;
        auVar30._0_4_ = -auVar36._0_4_;
        auVar30._8_4_ = -iVar9;
        auVar30._12_4_ = -auVar36._12_4_ - (uint)(iVar9 != 0);
        auVar30 = VectorSub(auVar30,in_q15,8);
        uVar31 = VectorAdd(auVar30._0_8_,auVar30._8_8_,8);
        auVar30 = VectorMultiply(SUB168(*local_d0,8),in_d25,4,1);
        in_q10 = VectorMultiply(SUB168(*local_d0,0),in_d24,4,1);
        auVar30 = VectorAdd(auVar30,in_q10,8);
        bVar25 = CARRY4(uVar16,(uint)uVar29);
        uVar16 = uVar16 + (uint)uVar29;
        local_f0 = VectorAdd(auVar30._0_8_,auVar30._8_8_,8);
        pauVar11 = (undefined1 (*) [16])
                   (*pauVar11 + (int)((ulonglong)uVar29 >> 0x20) + (uint)bVar25);
        lVar1 = CONCAT44(pauVar11,uVar16);
        bVar25 = CARRY4(uVar15,(uint)uVar31);
        uVar15 = uVar15 + (uint)uVar31;
        uVar14 = uVar14 + (int)((ulonglong)uVar31 >> 0x20) + (uint)bVar25;
        uVar12 = uVar12 + 5;
        if (iVar5 != 4) goto LAB_000bc856;
      }
      uVar3 = lVar1 + local_f0;
      bVar25 = CARRY4((uint)local_f0,uVar15);
      uVar15 = (uint)local_f0 + uVar15;
      uVar14 = local_f0._4_4_ + uVar14 + bVar25;
    }
    local_c8 = (undefined8 *)((int)local_c8 + 4);
    puVar4 = (undefined8 *)*local_d0;
    local_d4 = (undefined1 (*) [16])(*local_d4 + 4);
    local_b8[1] = uVar15 & 0xfffffff;
    local_b8[9] = (uint)uVar3 & 0xfffffff;
    uVar15 = uVar15 >> 0x1c | uVar14 << 4;
    local_f0 = uVar3 >> 0x1c;
    uVar22 = (undefined4)local_f0;
    local_e8 = CONCAT44(uVar14 >> 0x1c,uVar15);
    param_2 = local_b4;
    uVar12 = uVar17;
    local_b8 = local_b8 + 1;
    if (uVar17 == 8) {
      uVar12 = *param_1;
      lVar1 = local_f0 + CONCAT44(uVar14 >> 0x1c,uVar15) + (ulonglong)param_1[8];
      uVar17 = (uint)lVar1;
      uVar15 = (uint)(local_f0 + uVar12);
      param_1[8] = uVar17 & 0xfffffff;
      param_1[9] = param_1[9] + (uVar17 >> 0x1c | (int)((ulonglong)lVar1 >> 0x20) * 0x10);
      *param_1 = uVar15 & 0xfffffff;
      param_1[1] = param_1[1] + (uVar15 >> 0x1c | (int)(local_f0 + uVar12 >> 0x20) * 0x10);
      return;
    }
  } while( true );
}
