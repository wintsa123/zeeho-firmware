// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00456de0
// address: 0x456de0
// body: available
// range: 0x456de0-0x4578c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456de0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  char *pcVar9;
  long *plVar10;
  int *piVar11;
  char *pcVar12;
  ulong uVar13;
  short *psVar14;
  ulong uVar15;
  short *psVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar20 = uStack_68;
    uVar19 = local_70;
    uVar18 = uStack_78;
    uVar17 = local_80;
    if (uVar4 != 0) {
      psVar16 = *(short **)(lVar6 + 0x98);
      psVar14 = *(short **)(lVar5 + 0x98);
      if ((&local_80 < psVar16 + 8 && psVar16 < &local_70 ||
           &local_80 < psVar14 + 8 && psVar14 < &local_70) || (uVar4 < 8)) {
        local_80 = CONCAT62(local_80._2_6_,*psVar16 * *psVar14);
        if (1 < uVar4) {
          local_80._4_4_ = SUB84(uVar17,4);
          local_80._0_4_ = CONCAT22(psVar16[1] * psVar14[1],*psVar16 * *psVar14);
          if (uVar4 != 2) {
            local_80._6_2_ = SUB82(uVar17,6);
            local_80._0_6_ = CONCAT24(psVar16[2] * psVar14[2],(int)local_80);
            if ((uVar4 != 3) &&
               (local_80 = CONCAT26(psVar16[3] * psVar14[3],(undefined6)local_80), uVar4 != 4)) {
              uStack_78 = CONCAT62(uStack_78._2_6_,psVar16[4] * psVar14[4]);
              if (uVar4 != 5) {
                uStack_78._4_4_ = SUB84(uVar18,4);
                uStack_78._0_4_ = CONCAT22(psVar16[5] * psVar14[5],psVar16[4] * psVar14[4]);
                if (uVar4 != 6) {
                  uStack_78._6_2_ = SUB82(uVar18,6);
                  uStack_78._0_6_ = CONCAT24(psVar16[6] * psVar14[6],(undefined4)uStack_78);
                  if ((uVar4 >= 8) &&
                     (uStack_78 = CONCAT26(psVar16[7] * psVar14[7],(undefined6)uStack_78), 8 < uVar4
                     )) {
                    local_70 = CONCAT62(local_70._2_6_,psVar16[8] * psVar14[8]);
                    if (uVar4 != 9) {
                      local_70._4_4_ = SUB84(uVar19,4);
                      local_70._0_4_ = CONCAT22(psVar16[9] * psVar14[9],psVar16[8] * psVar14[8]);
                      if (uVar4 != 10) {
                        local_70._6_2_ = SUB82(uVar19,6);
                        local_70._0_6_ = CONCAT24(psVar16[10] * psVar14[10],(int)local_70);
                        if ((uVar4 != 0xb) &&
                           (local_70 = CONCAT26(psVar16[0xb] * psVar14[0xb],(undefined6)local_70),
                           uVar4 != 0xc)) {
                          uStack_68 = CONCAT62(uStack_68._2_6_,psVar16[0xc] * psVar14[0xc]);
                          if (uVar4 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar20,4);
                            uStack_68._0_4_ =
                                 CONCAT22(psVar16[0xd] * psVar14[0xd],psVar16[0xc] * psVar14[0xc]);
                            if (uVar4 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar20,6);
                              uStack_68._0_6_ =
                                   CONCAT24(psVar16[0xe] * psVar14[0xe],(undefined4)uStack_68);
                              if (uVar4 != 0xf) {
                                uStack_68 = CONCAT26(psVar16[0xf] * psVar14[0xf],
                                                     (undefined6)uStack_68);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        uVar18 = *(undefined8 *)(psVar16 + 4);
        uVar17 = *(undefined8 *)psVar16;
        uVar20 = *(undefined8 *)(psVar14 + 4);
        uVar19 = *(undefined8 *)psVar14;
        iVar3 = (uVar4 - 8 >> 3) + 1;
        uVar2 = iVar3 * 8;
        local_80 = CONCAT26((short)((ulong)uVar17 >> 0x30) * (short)((ulong)uVar19 >> 0x30),
                            CONCAT24((short)((ulong)uVar17 >> 0x20) * (short)((ulong)uVar19 >> 0x20)
                                     ,CONCAT22((short)((ulong)uVar17 >> 0x10) *
                                               (short)((ulong)uVar19 >> 0x10),
                                               (short)uVar17 * (short)uVar19)));
        uStack_78 = CONCAT26((short)((ulong)uVar18 >> 0x30) * (short)((ulong)uVar20 >> 0x30),
                             CONCAT24((short)((ulong)uVar18 >> 0x20) *
                                      (short)((ulong)uVar20 >> 0x20),
                                      CONCAT22((short)((ulong)uVar18 >> 0x10) *
                                               (short)((ulong)uVar20 >> 0x10),
                                               (short)uVar18 * (short)uVar20)));
        if (iVar3 != 1) {
          uVar18 = *(undefined8 *)(psVar16 + 0xc);
          uVar17 = *(undefined8 *)(psVar16 + 8);
          uVar20 = *(undefined8 *)(psVar14 + 0xc);
          uVar19 = *(undefined8 *)(psVar14 + 8);
          local_70 = CONCAT26((short)((ulong)uVar17 >> 0x30) * (short)((ulong)uVar19 >> 0x30),
                              CONCAT24((short)((ulong)uVar17 >> 0x20) *
                                       (short)((ulong)uVar19 >> 0x20),
                                       CONCAT22((short)((ulong)uVar17 >> 0x10) *
                                                (short)((ulong)uVar19 >> 0x10),
                                                (short)uVar17 * (short)uVar19)));
          uStack_68 = CONCAT26((short)((ulong)uVar18 >> 0x30) * (short)((ulong)uVar20 >> 0x30),
                               CONCAT24((short)((ulong)uVar18 >> 0x20) *
                                        (short)((ulong)uVar20 >> 0x20),
                                        CONCAT22((short)((ulong)uVar18 >> 0x10) *
                                                 (short)((ulong)uVar20 >> 0x10),
                                                 (short)uVar18 * (short)uVar20)));
        }
        if (uVar4 != uVar2) {
          uVar15 = (ulong)uVar2;
          uVar13 = (ulong)(uVar2 + 1);
          *(short *)((long)&local_80 + uVar15 * 2) = psVar16[uVar15] * psVar14[uVar15];
          if (uVar2 + 1 < uVar4) {
            uVar15 = (ulong)(uVar2 + 2);
            *(short *)((long)&local_80 + uVar13 * 2) = psVar16[uVar13] * psVar14[uVar13];
            if (uVar2 + 2 < uVar4) {
              uVar13 = (ulong)(uVar2 + 3);
              *(short *)((long)&local_80 + uVar15 * 2) = psVar16[uVar15] * psVar14[uVar15];
              if (uVar2 + 3 < uVar4) {
                uVar15 = (ulong)(uVar2 + 4);
                *(short *)((long)&local_80 + uVar13 * 2) = psVar16[uVar13] * psVar14[uVar13];
                if (uVar2 + 4 < uVar4) {
                  uVar13 = (ulong)(uVar2 + 5);
                  *(short *)((long)&local_80 + uVar15 * 2) = psVar16[uVar15] * psVar14[uVar15];
                  if (uVar2 + 5 < uVar4) {
                    uVar15 = (ulong)(uVar2 + 6);
                    *(short *)((long)&local_80 + uVar13 * 2) = psVar16[uVar13] * psVar14[uVar13];
                    if (uVar2 + 6 < uVar4) {
                      *(short *)((long)&local_80 + uVar15 * 2) = psVar16[uVar15] * psVar14[uVar15];
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                 &local_80);
    return;
  }
  if (iVar3 != 0) {
    if (iVar3 != 2) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      lVar5 = FUN_004c8ea0(param_2,0);
      lVar6 = FUN_004c8ea0(param_2,1);
      uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar4 != 0) {
        plVar7 = *(long **)(lVar5 + 0x98);
        plVar10 = *(long **)(lVar6 + 0x98);
        local_80 = *plVar10 * *plVar7;
        if (((((1 < uVar4) && (uStack_78 = plVar10[1] * plVar7[1], uVar4 != 2)) &&
             (local_70 = plVar10[2] * plVar7[2], uVar4 != 3)) &&
            ((uStack_68 = plVar10[3] * plVar7[3], uVar4 != 4 &&
             (local_60 = plVar10[4] * plVar7[4], uVar4 != 5)))) &&
           ((((uStack_58 = plVar10[5] * plVar7[5], uVar4 != 6 &&
              ((local_50 = plVar10[6] * plVar7[6], uVar4 != 7 &&
               (uStack_48 = plVar10[7] * plVar7[7], uVar4 != 8)))) &&
             (local_40 = plVar10[8] * plVar7[8], uVar4 != 9)) &&
            ((((local_38 = plVar10[9] * plVar7[9], uVar4 != 10 &&
               (local_30 = plVar10[10] * plVar7[10], uVar4 != 0xb)) &&
              (local_28 = plVar10[0xb] * plVar7[0xb], uVar4 != 0xc)) &&
             (((local_20 = plVar10[0xc] * plVar7[0xc], uVar4 != 0xd &&
               (local_18 = plVar10[0xd] * plVar7[0xd], uVar4 != 0xe)) &&
              (local_10 = plVar10[0xe] * plVar7[0xe], uVar4 != 0xf)))))))) {
          local_8 = plVar10[0xf] * plVar7[0xf];
        }
      }
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                   &local_80);
      return;
    }
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 != 0) {
      piVar11 = *(int **)(lVar6 + 0x98);
      piVar8 = *(int **)(lVar5 + 0x98);
      if ((&local_80 < piVar11 + 4 && piVar11 < &local_70 ||
           &local_80 < piVar8 + 4 && piVar8 < &local_70) || (uVar4 < 5)) {
        local_80 = CONCAT44(local_80._4_4_,*piVar11 * *piVar8);
        if ((1 < uVar4) &&
           (local_80 = CONCAT44(piVar11[1] * piVar8[1],*piVar11 * *piVar8), uVar4 != 2)) {
          uStack_78 = CONCAT44(uStack_78._4_4_,piVar11[2] * piVar8[2]);
          if ((uVar4 != 3) &&
             (uStack_78 = CONCAT44(piVar11[3] * piVar8[3],piVar11[2] * piVar8[2]), uVar4 >= 5)) {
            local_70 = CONCAT44(local_70._4_4_,piVar11[4] * piVar8[4]);
            if ((5 < uVar4) &&
               (local_70 = CONCAT44(piVar11[5] * piVar8[5],piVar11[4] * piVar8[4]), uVar4 != 6)) {
              uStack_68 = CONCAT44(uStack_68._4_4_,piVar11[6] * piVar8[6]);
              if ((uVar4 != 7) &&
                 (uStack_68 = CONCAT44(piVar11[7] * piVar8[7],piVar11[6] * piVar8[6]), uVar4 != 8))
              {
                local_60 = CONCAT44(local_60._4_4_,piVar11[8] * piVar8[8]);
                if ((uVar4 != 9) &&
                   (local_60 = CONCAT44(piVar11[9] * piVar8[9],piVar11[8] * piVar8[8]), uVar4 != 10)
                   ) {
                  uStack_58 = CONCAT44(uStack_58._4_4_,piVar11[10] * piVar8[10]);
                  if ((uVar4 != 0xb) &&
                     (uStack_58 = CONCAT44(piVar11[0xb] * piVar8[0xb],piVar11[10] * piVar8[10]),
                     uVar4 != 0xc)) {
                    local_50 = CONCAT44(local_50._4_4_,piVar11[0xc] * piVar8[0xc]);
                    if ((uVar4 != 0xd) &&
                       (local_50 = CONCAT44(piVar11[0xd] * piVar8[0xd],piVar11[0xc] * piVar8[0xc]),
                       uVar4 != 0xe)) {
                      uStack_48 = CONCAT44(uStack_48._4_4_,piVar11[0xe] * piVar8[0xe]);
                      if (uVar4 != 0xf) {
                        uStack_48 = CONCAT44(piVar11[0xf] * piVar8[0xf],piVar11[0xe] * piVar8[0xe]);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        iVar3 = (uVar4 - 4 >> 2) + 1;
        uVar2 = iVar3 * 4;
        local_80 = CONCAT44((int)((ulong)*(undefined8 *)piVar11 >> 0x20) *
                            (int)((ulong)*(undefined8 *)piVar8 >> 0x20),
                            (int)*(undefined8 *)piVar11 * (int)*(undefined8 *)piVar8);
        uStack_78 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 2) >> 0x20) *
                             (int)((ulong)*(undefined8 *)(piVar8 + 2) >> 0x20),
                             (int)*(undefined8 *)(piVar11 + 2) * (int)*(undefined8 *)(piVar8 + 2));
        if (iVar3 != 1) {
          local_70 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 4) >> 0x20) *
                              (int)((ulong)*(undefined8 *)(piVar8 + 4) >> 0x20),
                              (int)*(undefined8 *)(piVar11 + 4) * (int)*(undefined8 *)(piVar8 + 4));
          uStack_68 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 6) >> 0x20) *
                               (int)((ulong)*(undefined8 *)(piVar8 + 6) >> 0x20),
                               (int)*(undefined8 *)(piVar11 + 6) * (int)*(undefined8 *)(piVar8 + 6))
          ;
          if (iVar3 != 2) {
            local_60 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 8) >> 0x20) *
                                (int)((ulong)*(undefined8 *)(piVar8 + 8) >> 0x20),
                                (int)*(undefined8 *)(piVar11 + 8) * (int)*(undefined8 *)(piVar8 + 8)
                               );
            uStack_58 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 10) >> 0x20) *
                                 (int)((ulong)*(undefined8 *)(piVar8 + 10) >> 0x20),
                                 (int)*(undefined8 *)(piVar11 + 10) *
                                 (int)*(undefined8 *)(piVar8 + 10));
            if (iVar3 != 3) {
              local_50 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 0xc) >> 0x20) *
                                  (int)((ulong)*(undefined8 *)(piVar8 + 0xc) >> 0x20),
                                  (int)*(undefined8 *)(piVar11 + 0xc) *
                                  (int)*(undefined8 *)(piVar8 + 0xc));
              uStack_48 = CONCAT44((int)((ulong)*(undefined8 *)(piVar11 + 0xe) >> 0x20) *
                                   (int)((ulong)*(undefined8 *)(piVar8 + 0xe) >> 0x20),
                                   (int)*(undefined8 *)(piVar11 + 0xe) *
                                   (int)*(undefined8 *)(piVar8 + 0xe));
            }
          }
        }
        if (uVar4 != uVar2) {
          uVar1 = uVar2 + 1;
          *(int *)((long)&local_80 + (ulong)uVar2 * 4) = piVar11[uVar2] * piVar8[uVar2];
          if (uVar1 < uVar4) {
            uVar2 = uVar2 + 2;
            *(int *)((long)&local_80 + (ulong)uVar1 * 4) = piVar11[uVar1] * piVar8[uVar1];
            if (uVar2 < uVar4) {
              *(int *)((long)&local_80 + (ulong)uVar2 * 4) = piVar11[uVar2] * piVar8[uVar2];
            }
          }
        }
      }
    }
    FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar5 = FUN_004c8ea0(param_2,0);
  lVar6 = FUN_004c8ea0(param_2,1);
  uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar18 = uStack_78;
  uVar17 = local_80;
  if (uVar4 != 0) {
    pcVar12 = *(char **)(lVar6 + 0x98);
    pcVar9 = *(char **)(lVar5 + 0x98);
    if ((&local_80 < pcVar12 + 0x10 && pcVar12 < &local_70 ||
         &local_80 < pcVar9 + 0x10 && pcVar9 < &local_70) || (uVar4 < 0x10)) {
      local_80 = CONCAT71(local_80._1_7_,*pcVar12 * *pcVar9);
      if (1 < uVar4) {
        local_80._2_6_ = SUB86(uVar17,2);
        local_80._0_2_ = CONCAT11(pcVar12[1] * pcVar9[1],*pcVar12 * *pcVar9);
        if (uVar4 != 2) {
          local_80._3_5_ = SUB85(uVar17,3);
          local_80._0_3_ = CONCAT12(pcVar12[2] * pcVar9[2],(short)local_80);
          if (uVar4 != 3) {
            local_80._4_4_ = SUB84(uVar17,4);
            local_80._0_4_ = CONCAT13(pcVar12[3] * pcVar9[3],(undefined3)local_80);
            if (uVar4 != 4) {
              local_80._5_3_ = SUB83(uVar17,5);
              local_80._0_5_ = CONCAT14(pcVar12[4] * pcVar9[4],(int)local_80);
              if (uVar4 != 5) {
                local_80._6_2_ = SUB82(uVar17,6);
                local_80._0_6_ = CONCAT15(pcVar12[5] * pcVar9[5],(undefined5)local_80);
                if (uVar4 != 6) {
                  local_80._7_1_ = SUB81(uVar17,7);
                  local_80._0_7_ = CONCAT16(pcVar12[6] * pcVar9[6],(undefined6)local_80);
                  if ((uVar4 != 7) &&
                     (local_80 = CONCAT17(pcVar12[7] * pcVar9[7],(undefined7)local_80), uVar4 != 8))
                  {
                    uStack_78 = CONCAT71(uStack_78._1_7_,pcVar12[8] * pcVar9[8]);
                    if (uVar4 != 9) {
                      uStack_78._2_6_ = SUB86(uVar18,2);
                      uStack_78._0_2_ = CONCAT11(pcVar12[9] * pcVar9[9],pcVar12[8] * pcVar9[8]);
                      if (uVar4 != 10) {
                        uStack_78._3_5_ = SUB85(uVar18,3);
                        uStack_78._0_3_ = CONCAT12(pcVar12[10] * pcVar9[10],(undefined2)uStack_78);
                        if (uVar4 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar18,4);
                          uStack_78._0_4_ =
                               CONCAT13(pcVar12[0xb] * pcVar9[0xb],(undefined3)uStack_78);
                          if (uVar4 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar18,5);
                            uStack_78._0_5_ =
                                 CONCAT14(pcVar12[0xc] * pcVar9[0xc],(undefined4)uStack_78);
                            if (uVar4 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar18,6);
                              uStack_78._0_6_ =
                                   CONCAT15(pcVar12[0xd] * pcVar9[0xd],(undefined5)uStack_78);
                              if (uVar4 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar18,7);
                                uStack_78._0_7_ =
                                     CONCAT16(pcVar12[0xe] * pcVar9[0xe],(undefined6)uStack_78);
                                if (uVar4 >= 0x10) {
                                  uStack_78 = CONCAT17(pcVar12[0xf] * pcVar9[0xf],
                                                       (undefined7)uStack_78);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar18 = *(undefined8 *)(pcVar12 + 8);
      uVar17 = *(undefined8 *)pcVar12;
      uVar20 = *(undefined8 *)(pcVar9 + 8);
      uVar19 = *(undefined8 *)pcVar9;
      local_80 = CONCAT17((char)((ulong)uVar17 >> 0x38) * (char)((ulong)uVar19 >> 0x38),
                          CONCAT16((char)((ulong)uVar17 >> 0x30) * (char)((ulong)uVar19 >> 0x30),
                                   CONCAT15((char)((ulong)uVar17 >> 0x28) *
                                            (char)((ulong)uVar19 >> 0x28),
                                            CONCAT14((char)((ulong)uVar17 >> 0x20) *
                                                     (char)((ulong)uVar19 >> 0x20),
                                                     CONCAT13((char)((ulong)uVar17 >> 0x18) *
                                                              (char)((ulong)uVar19 >> 0x18),
                                                              CONCAT12((char)((ulong)uVar17 >> 0x10)
                                                                       * (char)((ulong)uVar19 >>
                                                                               0x10),
                                                                       CONCAT11((char)((ulong)uVar17
                                                                                      >> 8) *
                                                                                (char)((ulong)uVar19
                                                                                      >> 8),
                                                                                (char)uVar17 *
                                                                                (char)uVar19)))))));
      uStack_78 = CONCAT17((char)((ulong)uVar18 >> 0x38) * (char)((ulong)uVar20 >> 0x38),
                           CONCAT16((char)((ulong)uVar18 >> 0x30) * (char)((ulong)uVar20 >> 0x30),
                                    CONCAT15((char)((ulong)uVar18 >> 0x28) *
                                             (char)((ulong)uVar20 >> 0x28),
                                             CONCAT14((char)((ulong)uVar18 >> 0x20) *
                                                      (char)((ulong)uVar20 >> 0x20),
                                                      CONCAT13((char)((ulong)uVar18 >> 0x18) *
                                                               (char)((ulong)uVar20 >> 0x18),
                                                               CONCAT12((char)((ulong)uVar18 >> 0x10
                                                                              ) * (char)((ulong)
                                                  uVar20 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar18 >> 8) *
                                                           (char)((ulong)uVar20 >> 8),
                                                           (char)uVar18 * (char)uVar20)))))));
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
               &local_80);
  return;
}

