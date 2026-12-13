// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004578e0
// address: 0x4578e0
// body: available
// range: 0x4578e0-0x4584f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004578e0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  char *pcVar11;
  int *piVar12;
  long *plVar13;
  char *pcVar14;
  ulong uVar15;
  short *psVar16;
  ulong uVar17;
  short *psVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  long lStack_8;
  
  iVar3 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar3 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar7 = FUN_004c8ea0(param_2,0);
    lVar8 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar20 = uStack_68;
    lVar6 = local_70;
    uVar19 = uStack_78;
    lVar5 = local_80;
    if (uVar4 != 0) {
      psVar16 = *(short **)(lVar8 + 0x98);
      psVar18 = *(short **)(lVar7 + 0x98);
      if ((&local_80 < psVar16 + 8 && psVar16 < &local_70 ||
           &local_80 < psVar18 + 8 && psVar18 < &local_70) || (uVar4 < 8)) {
        local_80 = CONCAT62(local_80._2_6_,*psVar18 - *psVar16);
        if (1 < uVar4) {
          local_80._4_4_ = SUB84(lVar5,4);
          local_80._0_4_ = CONCAT22(psVar18[1] - psVar16[1],*psVar18 - *psVar16);
          if (uVar4 != 2) {
            local_80._6_2_ = SUB82(lVar5,6);
            local_80._0_6_ = CONCAT24(psVar18[2] - psVar16[2],(int)local_80);
            if ((uVar4 != 3) &&
               (local_80 = CONCAT26(psVar18[3] - psVar16[3],(undefined6)local_80), uVar4 != 4)) {
              uStack_78 = CONCAT62(uStack_78._2_6_,psVar18[4] - psVar16[4]);
              if (uVar4 != 5) {
                uStack_78._4_4_ = SUB84(uVar19,4);
                uStack_78._0_4_ = CONCAT22(psVar18[5] - psVar16[5],psVar18[4] - psVar16[4]);
                if (uVar4 != 6) {
                  uStack_78._6_2_ = SUB82(uVar19,6);
                  uStack_78._0_6_ = CONCAT24(psVar18[6] - psVar16[6],(undefined4)uStack_78);
                  if ((uVar4 >= 8) &&
                     (uStack_78 = CONCAT26(psVar18[7] - psVar16[7],(undefined6)uStack_78), 8 < uVar4
                     )) {
                    local_70 = CONCAT62(local_70._2_6_,psVar18[8] - psVar16[8]);
                    if (uVar4 != 9) {
                      local_70._4_4_ = SUB84(lVar6,4);
                      local_70._0_4_ = CONCAT22(psVar18[9] - psVar16[9],psVar18[8] - psVar16[8]);
                      if (uVar4 != 10) {
                        local_70._6_2_ = SUB82(lVar6,6);
                        local_70._0_6_ = CONCAT24(psVar18[10] - psVar16[10],(int)local_70);
                        if ((uVar4 != 0xb) &&
                           (local_70 = CONCAT26(psVar18[0xb] - psVar16[0xb],(undefined6)local_70),
                           uVar4 != 0xc)) {
                          uStack_68 = CONCAT62(uStack_68._2_6_,psVar18[0xc] - psVar16[0xc]);
                          if (uVar4 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar20,4);
                            uStack_68._0_4_ =
                                 CONCAT22(psVar18[0xd] - psVar16[0xd],psVar18[0xc] - psVar16[0xc]);
                            if (uVar4 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar20,6);
                              uStack_68._0_6_ =
                                   CONCAT24(psVar18[0xe] - psVar16[0xe],(undefined4)uStack_68);
                              if (uVar4 != 0xf) {
                                uStack_68 = CONCAT26(psVar18[0xf] - psVar16[0xf],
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
        uVar20 = *(undefined8 *)(psVar18 + 4);
        uVar19 = *(undefined8 *)psVar18;
        uVar22 = *(undefined8 *)(psVar16 + 4);
        uVar21 = *(undefined8 *)psVar16;
        iVar3 = (uVar4 - 8 >> 3) + 1;
        uVar2 = iVar3 * 8;
        local_80 = CONCAT26((short)((ulong)uVar19 >> 0x30) - (short)((ulong)uVar21 >> 0x30),
                            CONCAT24((short)((ulong)uVar19 >> 0x20) - (short)((ulong)uVar21 >> 0x20)
                                     ,CONCAT22((short)((ulong)uVar19 >> 0x10) -
                                               (short)((ulong)uVar21 >> 0x10),
                                               (short)uVar19 - (short)uVar21)));
        uStack_78 = CONCAT26((short)((ulong)uVar20 >> 0x30) - (short)((ulong)uVar22 >> 0x30),
                             CONCAT24((short)((ulong)uVar20 >> 0x20) -
                                      (short)((ulong)uVar22 >> 0x20),
                                      CONCAT22((short)((ulong)uVar20 >> 0x10) -
                                               (short)((ulong)uVar22 >> 0x10),
                                               (short)uVar20 - (short)uVar22)));
        if (iVar3 != 1) {
          uVar20 = *(undefined8 *)(psVar18 + 0xc);
          uVar19 = *(undefined8 *)(psVar18 + 8);
          uVar22 = *(undefined8 *)(psVar16 + 0xc);
          uVar21 = *(undefined8 *)(psVar16 + 8);
          local_70 = CONCAT26((short)((ulong)uVar19 >> 0x30) - (short)((ulong)uVar21 >> 0x30),
                              CONCAT24((short)((ulong)uVar19 >> 0x20) -
                                       (short)((ulong)uVar21 >> 0x20),
                                       CONCAT22((short)((ulong)uVar19 >> 0x10) -
                                                (short)((ulong)uVar21 >> 0x10),
                                                (short)uVar19 - (short)uVar21)));
          uStack_68 = CONCAT26((short)((ulong)uVar20 >> 0x30) - (short)((ulong)uVar22 >> 0x30),
                               CONCAT24((short)((ulong)uVar20 >> 0x20) -
                                        (short)((ulong)uVar22 >> 0x20),
                                        CONCAT22((short)((ulong)uVar20 >> 0x10) -
                                                 (short)((ulong)uVar22 >> 0x10),
                                                 (short)uVar20 - (short)uVar22)));
        }
        if (uVar4 != uVar2) {
          uVar17 = (ulong)uVar2;
          uVar15 = (ulong)(uVar2 + 1);
          *(short *)((long)&local_80 + uVar17 * 2) = psVar18[uVar17] - psVar16[uVar17];
          if (uVar2 + 1 < uVar4) {
            uVar17 = (ulong)(uVar2 + 2);
            *(short *)((long)&local_80 + uVar15 * 2) = psVar18[uVar15] - psVar16[uVar15];
            if (uVar2 + 2 < uVar4) {
              uVar15 = (ulong)(uVar2 + 3);
              *(short *)((long)&local_80 + uVar17 * 2) = psVar18[uVar17] - psVar16[uVar17];
              if (uVar2 + 3 < uVar4) {
                uVar17 = (ulong)(uVar2 + 4);
                *(short *)((long)&local_80 + uVar15 * 2) = psVar18[uVar15] - psVar16[uVar15];
                if (uVar2 + 4 < uVar4) {
                  uVar15 = (ulong)(uVar2 + 5);
                  *(short *)((long)&local_80 + uVar17 * 2) = psVar18[uVar17] - psVar16[uVar17];
                  if (uVar2 + 5 < uVar4) {
                    uVar17 = (ulong)(uVar2 + 6);
                    *(short *)((long)&local_80 + uVar15 * 2) = psVar18[uVar15] - psVar16[uVar15];
                    if (uVar2 + 6 < uVar4) {
                      *(short *)((long)&local_80 + uVar17 * 2) = psVar18[uVar17] - psVar16[uVar17];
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
    if (iVar3 == 2) {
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
        piVar9 = *(int **)(lVar6 + 0x98);
        piVar12 = *(int **)(lVar5 + 0x98);
        if ((&local_80 < piVar9 + 4 && piVar9 < &local_70 ||
             &local_80 < piVar12 + 4 && piVar12 < &local_70) || (uVar4 < 5)) {
          local_80 = CONCAT44(local_80._4_4_,*piVar12 - *piVar9);
          if ((1 < uVar4) &&
             (local_80 = CONCAT44(piVar12[1] - piVar9[1],*piVar12 - *piVar9), uVar4 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,piVar12[2] - piVar9[2]);
            if ((uVar4 != 3) &&
               (uStack_78 = CONCAT44(piVar12[3] - piVar9[3],piVar12[2] - piVar9[2]), uVar4 >= 5)) {
              local_70 = CONCAT44(local_70._4_4_,piVar12[4] - piVar9[4]);
              if ((5 < uVar4) &&
                 (local_70 = CONCAT44(piVar12[5] - piVar9[5],piVar12[4] - piVar9[4]), uVar4 != 6)) {
                uStack_68 = CONCAT44(uStack_68._4_4_,piVar12[6] - piVar9[6]);
                if ((uVar4 != 7) &&
                   (uStack_68 = CONCAT44(piVar12[7] - piVar9[7],piVar12[6] - piVar9[6]), uVar4 != 8)
                   ) {
                  local_60 = CONCAT44(local_60._4_4_,piVar12[8] - piVar9[8]);
                  if ((uVar4 != 9) &&
                     (local_60 = CONCAT44(piVar12[9] - piVar9[9],piVar12[8] - piVar9[8]),
                     uVar4 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,piVar12[10] - piVar9[10]);
                    if ((uVar4 != 0xb) &&
                       (uStack_58 = CONCAT44(piVar12[0xb] - piVar9[0xb],piVar12[10] - piVar9[10]),
                       uVar4 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,piVar12[0xc] - piVar9[0xc]);
                      if ((uVar4 != 0xd) &&
                         (local_50 = CONCAT44(piVar12[0xd] - piVar9[0xd],piVar12[0xc] - piVar9[0xc])
                         , uVar4 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,piVar12[0xe] - piVar9[0xe]);
                        if (uVar4 != 0xf) {
                          uStack_48 = CONCAT44(piVar12[0xf] - piVar9[0xf],piVar12[0xe] - piVar9[0xe]
                                              );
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
          local_80 = CONCAT44((int)((ulong)*(undefined8 *)piVar12 >> 0x20) -
                              (int)((ulong)*(undefined8 *)piVar9 >> 0x20),
                              (int)*(undefined8 *)piVar12 - (int)*(undefined8 *)piVar9);
          uStack_78 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 2) >> 0x20) -
                               (int)((ulong)*(undefined8 *)(piVar9 + 2) >> 0x20),
                               (int)*(undefined8 *)(piVar12 + 2) - (int)*(undefined8 *)(piVar9 + 2))
          ;
          if (iVar3 != 1) {
            local_70 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 4) >> 0x20) -
                                (int)((ulong)*(undefined8 *)(piVar9 + 4) >> 0x20),
                                (int)*(undefined8 *)(piVar12 + 4) - (int)*(undefined8 *)(piVar9 + 4)
                               );
            uStack_68 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 6) >> 0x20) -
                                 (int)((ulong)*(undefined8 *)(piVar9 + 6) >> 0x20),
                                 (int)*(undefined8 *)(piVar12 + 6) -
                                 (int)*(undefined8 *)(piVar9 + 6));
            if (iVar3 != 2) {
              local_60 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 8) >> 0x20) -
                                  (int)((ulong)*(undefined8 *)(piVar9 + 8) >> 0x20),
                                  (int)*(undefined8 *)(piVar12 + 8) -
                                  (int)*(undefined8 *)(piVar9 + 8));
              uStack_58 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 10) >> 0x20) -
                                   (int)((ulong)*(undefined8 *)(piVar9 + 10) >> 0x20),
                                   (int)*(undefined8 *)(piVar12 + 10) -
                                   (int)*(undefined8 *)(piVar9 + 10));
              if (iVar3 != 3) {
                local_50 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 0xc) >> 0x20) -
                                    (int)((ulong)*(undefined8 *)(piVar9 + 0xc) >> 0x20),
                                    (int)*(undefined8 *)(piVar12 + 0xc) -
                                    (int)*(undefined8 *)(piVar9 + 0xc));
                uStack_48 = CONCAT44((int)((ulong)*(undefined8 *)(piVar12 + 0xe) >> 0x20) -
                                     (int)((ulong)*(undefined8 *)(piVar9 + 0xe) >> 0x20),
                                     (int)*(undefined8 *)(piVar12 + 0xe) -
                                     (int)*(undefined8 *)(piVar9 + 0xe));
              }
            }
          }
          if (uVar4 != uVar2) {
            uVar1 = uVar2 + 1;
            *(int *)((long)&local_80 + (ulong)uVar2 * 4) = piVar12[uVar2] - piVar9[uVar2];
            if (uVar1 < uVar4) {
              uVar2 = uVar2 + 2;
              *(int *)((long)&local_80 + (ulong)uVar1 * 4) = piVar12[uVar1] - piVar9[uVar1];
              if (uVar2 < uVar4) {
                *(int *)((long)&local_80 + (ulong)uVar2 * 4) = piVar12[uVar2] - piVar9[uVar2];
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
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    lStack_38 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    lVar5 = FUN_004c8ea0(param_2,0);
    lVar6 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar4 != 0) {
      plVar10 = *(long **)(lVar6 + 0x98);
      plVar13 = *(long **)(lVar5 + 0x98);
      if ((&local_80 < plVar10 + 2 && plVar10 < &local_70 ||
           &local_80 < plVar13 + 2 && plVar13 < &local_70) || (uVar4 < 5)) {
        local_80 = *plVar13 - *plVar10;
        if ((((1 < uVar4) &&
             ((((uStack_78 = plVar13[1] - plVar10[1], uVar4 != 2 &&
                (local_70 = plVar13[2] - plVar10[2], uVar4 != 3)) &&
               (uStack_68 = plVar13[3] - plVar10[3], uVar4 >= 5)) &&
              ((local_60 = plVar13[4] - plVar10[4], 5 < uVar4 &&
               (uStack_58 = plVar13[5] - plVar10[5], uVar4 != 6)))))) &&
            (local_50 = plVar13[6] - plVar10[6], uVar4 != 7)) &&
           ((((uStack_48 = plVar13[7] - plVar10[7], uVar4 != 8 &&
              (local_40 = plVar13[8] - plVar10[8], uVar4 != 9)) &&
             ((lStack_38 = plVar13[9] - plVar10[9], uVar4 != 10 &&
              (((local_30 = plVar13[10] - plVar10[10], uVar4 != 0xb &&
                (lStack_28 = plVar13[0xb] - plVar10[0xb], uVar4 != 0xc)) &&
               (local_20 = plVar13[0xc] - plVar10[0xc], uVar4 != 0xd)))))) &&
            ((lStack_18 = plVar13[0xd] - plVar10[0xd], uVar4 != 0xe &&
             (local_10 = plVar13[0xe] - plVar10[0xe], uVar4 != 0xf)))))) {
          lStack_8 = plVar13[0xf] - plVar10[0xf];
        }
      }
      else {
        iVar3 = (uVar4 - 2 >> 1) + 1;
        uVar2 = iVar3 * 2;
        local_80 = *plVar13 - *plVar10;
        uStack_78 = plVar13[1] - plVar10[1];
        local_70 = plVar13[2] - plVar10[2];
        uStack_68 = plVar13[3] - plVar10[3];
        if (iVar3 != 2) {
          local_60 = plVar13[4] - plVar10[4];
          uStack_58 = plVar13[5] - plVar10[5];
          if (iVar3 != 3) {
            local_50 = plVar13[6] - plVar10[6];
            uStack_48 = plVar13[7] - plVar10[7];
            if (iVar3 != 4) {
              local_40 = plVar13[8] - plVar10[8];
              lStack_38 = plVar13[9] - plVar10[9];
              if (iVar3 != 5) {
                local_30 = plVar13[10] - plVar10[10];
                lStack_28 = plVar13[0xb] - plVar10[0xb];
                if (iVar3 != 6) {
                  local_20 = plVar13[0xc] - plVar10[0xc];
                  lStack_18 = plVar13[0xd] - plVar10[0xd];
                  if (iVar3 != 7) {
                    local_10 = plVar13[0xe] - plVar10[0xe];
                    lStack_8 = plVar13[0xf] - plVar10[0xf];
                  }
                }
              }
            }
          }
        }
        if (uVar4 != uVar2) {
          (&local_80)[uVar2] = plVar13[uVar2] - plVar10[uVar2];
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
                 &local_80);
    return;
  }
  local_80 = 0;
  uStack_78 = 0;
  lVar6 = FUN_004c8ea0(param_2,0);
  lVar7 = FUN_004c8ea0(param_2,1);
  uVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar19 = uStack_78;
  lVar5 = local_80;
  if (uVar4 != 0) {
    pcVar11 = *(char **)(lVar7 + 0x98);
    pcVar14 = *(char **)(lVar6 + 0x98);
    if ((&local_80 < pcVar11 + 0x10 && pcVar11 < &local_70 ||
         &local_80 < pcVar14 + 0x10 && pcVar14 < &local_70) || (uVar4 < 0x10)) {
      local_80 = CONCAT71(local_80._1_7_,*pcVar14 - *pcVar11);
      if (1 < uVar4) {
        local_80._2_6_ = SUB86(lVar5,2);
        local_80._0_2_ = CONCAT11(pcVar14[1] - pcVar11[1],*pcVar14 - *pcVar11);
        if (uVar4 != 2) {
          local_80._3_5_ = SUB85(lVar5,3);
          local_80._0_3_ = CONCAT12(pcVar14[2] - pcVar11[2],(short)local_80);
          if (uVar4 != 3) {
            local_80._4_4_ = SUB84(lVar5,4);
            local_80._0_4_ = CONCAT13(pcVar14[3] - pcVar11[3],(undefined3)local_80);
            if (uVar4 != 4) {
              local_80._5_3_ = SUB83(lVar5,5);
              local_80._0_5_ = CONCAT14(pcVar14[4] - pcVar11[4],(int)local_80);
              if (uVar4 != 5) {
                local_80._6_2_ = SUB82(lVar5,6);
                local_80._0_6_ = CONCAT15(pcVar14[5] - pcVar11[5],(undefined5)local_80);
                if (uVar4 != 6) {
                  local_80._7_1_ = SUB81(lVar5,7);
                  local_80._0_7_ = CONCAT16(pcVar14[6] - pcVar11[6],(undefined6)local_80);
                  if ((uVar4 != 7) &&
                     (local_80 = CONCAT17(pcVar14[7] - pcVar11[7],(undefined7)local_80), uVar4 != 8)
                     ) {
                    uStack_78 = CONCAT71(uStack_78._1_7_,pcVar14[8] - pcVar11[8]);
                    if (uVar4 != 9) {
                      uStack_78._2_6_ = SUB86(uVar19,2);
                      uStack_78._0_2_ = CONCAT11(pcVar14[9] - pcVar11[9],pcVar14[8] - pcVar11[8]);
                      if (uVar4 != 10) {
                        uStack_78._3_5_ = SUB85(uVar19,3);
                        uStack_78._0_3_ = CONCAT12(pcVar14[10] - pcVar11[10],(undefined2)uStack_78);
                        if (uVar4 != 0xb) {
                          uStack_78._4_4_ = SUB84(uVar19,4);
                          uStack_78._0_4_ =
                               CONCAT13(pcVar14[0xb] - pcVar11[0xb],(undefined3)uStack_78);
                          if (uVar4 != 0xc) {
                            uStack_78._5_3_ = SUB83(uVar19,5);
                            uStack_78._0_5_ =
                                 CONCAT14(pcVar14[0xc] - pcVar11[0xc],(undefined4)uStack_78);
                            if (uVar4 != 0xd) {
                              uStack_78._6_2_ = SUB82(uVar19,6);
                              uStack_78._0_6_ =
                                   CONCAT15(pcVar14[0xd] - pcVar11[0xd],(undefined5)uStack_78);
                              if (uVar4 != 0xe) {
                                uStack_78._7_1_ = SUB81(uVar19,7);
                                uStack_78._0_7_ =
                                     CONCAT16(pcVar14[0xe] - pcVar11[0xe],(undefined6)uStack_78);
                                if (uVar4 >= 0x10) {
                                  uStack_78 = CONCAT17(pcVar14[0xf] - pcVar11[0xf],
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
      uVar20 = *(undefined8 *)(pcVar14 + 8);
      uVar19 = *(undefined8 *)pcVar14;
      uVar22 = *(undefined8 *)(pcVar11 + 8);
      uVar21 = *(undefined8 *)pcVar11;
      local_80 = CONCAT17((char)((ulong)uVar19 >> 0x38) - (char)((ulong)uVar21 >> 0x38),
                          CONCAT16((char)((ulong)uVar19 >> 0x30) - (char)((ulong)uVar21 >> 0x30),
                                   CONCAT15((char)((ulong)uVar19 >> 0x28) -
                                            (char)((ulong)uVar21 >> 0x28),
                                            CONCAT14((char)((ulong)uVar19 >> 0x20) -
                                                     (char)((ulong)uVar21 >> 0x20),
                                                     CONCAT13((char)((ulong)uVar19 >> 0x18) -
                                                              (char)((ulong)uVar21 >> 0x18),
                                                              CONCAT12((char)((ulong)uVar19 >> 0x10)
                                                                       - (char)((ulong)uVar21 >>
                                                                               0x10),
                                                                       CONCAT11((char)((ulong)uVar19
                                                                                      >> 8) -
                                                                                (char)((ulong)uVar21
                                                                                      >> 8),
                                                                                (char)uVar19 -
                                                                                (char)uVar21)))))));
      uStack_78 = CONCAT17((char)((ulong)uVar20 >> 0x38) - (char)((ulong)uVar22 >> 0x38),
                           CONCAT16((char)((ulong)uVar20 >> 0x30) - (char)((ulong)uVar22 >> 0x30),
                                    CONCAT15((char)((ulong)uVar20 >> 0x28) -
                                             (char)((ulong)uVar22 >> 0x28),
                                             CONCAT14((char)((ulong)uVar20 >> 0x20) -
                                                      (char)((ulong)uVar22 >> 0x20),
                                                      CONCAT13((char)((ulong)uVar20 >> 0x18) -
                                                               (char)((ulong)uVar22 >> 0x18),
                                                               CONCAT12((char)((ulong)uVar20 >> 0x10
                                                                              ) - (char)((ulong)
                                                  uVar22 >> 0x10),
                                                  CONCAT11((char)((ulong)uVar20 >> 8) -
                                                           (char)((ulong)uVar22 >> 8),
                                                           (char)uVar20 - (char)uVar22)))))));
    }
  }
  FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar4,
               &local_80);
  return;
}

