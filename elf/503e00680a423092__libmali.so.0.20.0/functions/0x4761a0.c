// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_004761a0
// address: 0x4761a0
// body: available
// range: 0x4761a0-0x476ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004761a0(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  short *psVar10;
  undefined8 *puVar11;
  char *pcVar12;
  short *psVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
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
  
  iVar4 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 == 1) {
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    lVar6 = FUN_004c8ea0(param_2,0);
    lVar7 = FUN_004c8ea0(param_2,1);
    uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar17 = uStack_68;
    uVar16 = local_70;
    uVar15 = uStack_78;
    uVar14 = local_80;
    if (uVar5 != 0) {
      pcVar12 = *(char **)(lVar7 + 0x98);
      pcVar9 = *(char **)(lVar6 + 0x98);
      if ((&local_80 < pcVar12 + 0x20 && pcVar12 < &local_60 ||
           &local_80 < pcVar9 + 0x20 && pcVar9 < &local_60) || (uVar5 < 0x10)) {
        local_80 = CONCAT62(local_80._2_6_,(short)*pcVar12 * (short)*pcVar9);
        if (1 < uVar5) {
          local_80._4_4_ = SUB84(uVar14,4);
          local_80._0_4_ =
               CONCAT22((short)pcVar12[2] * (short)pcVar9[2],(short)*pcVar12 * (short)*pcVar9);
          if (uVar5 != 2) {
            local_80._6_2_ = SUB82(uVar14,6);
            local_80._0_6_ = CONCAT24((short)pcVar12[4] * (short)pcVar9[4],(undefined4)local_80);
            if ((uVar5 != 3) &&
               (local_80 = CONCAT26((short)pcVar12[6] * (short)pcVar9[6],(undefined6)local_80),
               uVar5 != 4)) {
              uStack_78 = CONCAT62(uStack_78._2_6_,(short)pcVar12[8] * (short)pcVar9[8]);
              if (uVar5 != 5) {
                uStack_78._4_4_ = SUB84(uVar15,4);
                uStack_78._0_4_ =
                     CONCAT22((short)pcVar12[10] * (short)pcVar9[10],
                              (short)pcVar12[8] * (short)pcVar9[8]);
                if (uVar5 != 6) {
                  uStack_78._6_2_ = SUB82(uVar15,6);
                  uStack_78._0_6_ =
                       CONCAT24((short)pcVar12[0xc] * (short)pcVar9[0xc],(undefined4)uStack_78);
                  if ((uVar5 != 7) &&
                     (uStack_78 = CONCAT26((short)pcVar12[0xe] * (short)pcVar9[0xe],
                                           (undefined6)uStack_78), uVar5 != 8)) {
                    local_70 = CONCAT62(local_70._2_6_,(short)pcVar12[0x10] * (short)pcVar9[0x10]);
                    if (uVar5 != 9) {
                      local_70._4_4_ = SUB84(uVar16,4);
                      local_70._0_4_ =
                           CONCAT22((short)pcVar12[0x12] * (short)pcVar9[0x12],
                                    (short)pcVar12[0x10] * (short)pcVar9[0x10]);
                      if (uVar5 != 10) {
                        local_70._6_2_ = SUB82(uVar16,6);
                        local_70._0_6_ =
                             CONCAT24((short)pcVar12[0x14] * (short)pcVar9[0x14],
                                      (undefined4)local_70);
                        if ((uVar5 != 0xb) &&
                           (local_70 = CONCAT26((short)pcVar12[0x16] * (short)pcVar9[0x16],
                                                (undefined6)local_70), uVar5 != 0xc)) {
                          uStack_68 = CONCAT62(uStack_68._2_6_,
                                               (short)pcVar12[0x18] * (short)pcVar9[0x18]);
                          if (uVar5 != 0xd) {
                            uStack_68._4_4_ = SUB84(uVar17,4);
                            uStack_68._0_4_ =
                                 CONCAT22((short)pcVar12[0x1a] * (short)pcVar9[0x1a],
                                          (short)pcVar12[0x18] * (short)pcVar9[0x18]);
                            if (uVar5 != 0xe) {
                              uStack_68._6_2_ = SUB82(uVar17,6);
                              uStack_68._0_6_ =
                                   CONCAT24((short)pcVar12[0x1c] * (short)pcVar9[0x1c],
                                            (undefined4)uStack_68);
                              if (uVar5 >= 0x10) {
                                uStack_68 = CONCAT26((short)pcVar12[0x1e] * (short)pcVar9[0x1e],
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
        uVar15 = *(undefined8 *)(pcVar9 + 0x18);
        uVar14 = *(undefined8 *)(pcVar9 + 0x10);
        uVar17 = *(undefined8 *)(pcVar12 + 0x18);
        uVar16 = *(undefined8 *)(pcVar12 + 0x10);
        uVar21 = *(undefined8 *)(pcVar9 + 8);
        uVar20 = *(undefined8 *)pcVar9;
        uVar19 = *(undefined8 *)(pcVar12 + 8);
        uVar18 = *(undefined8 *)pcVar12;
        local_80 = CONCAT26((short)(char)((ulong)uVar20 >> 0x30) *
                            (short)(char)((ulong)uVar18 >> 0x30),
                            CONCAT24((short)(char)((ulong)uVar20 >> 0x20) *
                                     (short)(char)((ulong)uVar18 >> 0x20),
                                     CONCAT22((short)(char)((ulong)uVar20 >> 0x10) *
                                              (short)(char)((ulong)uVar18 >> 0x10),
                                              (short)(char)uVar20 * (short)(char)uVar18)));
        uStack_78 = CONCAT26((short)(char)((ulong)uVar21 >> 0x30) *
                             (short)(char)((ulong)uVar19 >> 0x30),
                             CONCAT24((short)(char)((ulong)uVar21 >> 0x20) *
                                      (short)(char)((ulong)uVar19 >> 0x20),
                                      CONCAT22((short)(char)((ulong)uVar21 >> 0x10) *
                                               (short)(char)((ulong)uVar19 >> 0x10),
                                               (short)(char)uVar21 * (short)(char)uVar19)));
        local_70 = CONCAT26((short)(char)((ulong)uVar14 >> 0x30) *
                            (short)(char)((ulong)uVar16 >> 0x30),
                            CONCAT24((short)(char)((ulong)uVar14 >> 0x20) *
                                     (short)(char)((ulong)uVar16 >> 0x20),
                                     CONCAT22((short)(char)((ulong)uVar14 >> 0x10) *
                                              (short)(char)((ulong)uVar16 >> 0x10),
                                              (short)(char)uVar14 * (short)(char)uVar16)));
        uStack_68 = CONCAT26((short)(char)((ulong)uVar15 >> 0x30) *
                             (short)(char)((ulong)uVar17 >> 0x30),
                             CONCAT24((short)(char)((ulong)uVar15 >> 0x20) *
                                      (short)(char)((ulong)uVar17 >> 0x20),
                                      CONCAT22((short)(char)((ulong)uVar15 >> 0x10) *
                                               (short)(char)((ulong)uVar17 >> 0x10),
                                               (short)(char)uVar15 * (short)(char)uVar17)));
      }
    }
    FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
                 &local_80);
    return;
  }
  if (iVar4 != 2) {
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
    lVar6 = FUN_004c8ea0(param_2,0);
    lVar7 = FUN_004c8ea0(param_2,1);
    uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar5 != 0) {
      puVar8 = *(undefined8 **)(lVar7 + 0x98);
      puVar11 = *(undefined8 **)(lVar6 + 0x98);
      if ((&local_80 < puVar8 + 4 && puVar8 < &local_60 ||
           &local_80 < puVar11 + 4 && puVar11 < &local_60) || (uVar5 < 5)) {
        local_80 = (long)(int)*puVar11 * (long)(int)*puVar8;
        if ((((1 < uVar5) &&
             ((((uStack_78 = (long)(int)puVar11[1] * (long)(int)puVar8[1], uVar5 != 2 &&
                (local_70 = (long)(int)puVar11[2] * (long)(int)puVar8[2], uVar5 != 3)) &&
               (uStack_68 = (long)(int)puVar11[3] * (long)(int)puVar8[3], uVar5 >= 5)) &&
              ((local_60 = (long)(int)puVar11[4] * (long)(int)puVar8[4], 5 < uVar5 &&
               (uStack_58 = (long)(int)puVar11[5] * (long)(int)puVar8[5], uVar5 != 6)))))) &&
            (local_50 = (long)(int)puVar11[6] * (long)(int)puVar8[6], uVar5 != 7)) &&
           ((((uStack_48 = (long)(int)puVar11[7] * (long)(int)puVar8[7], uVar5 != 8 &&
              (local_40 = (long)(int)puVar11[8] * (long)(int)puVar8[8], uVar5 != 9)) &&
             ((lStack_38 = (long)(int)puVar11[9] * (long)(int)puVar8[9], uVar5 != 10 &&
              (((local_30 = (long)(int)puVar11[10] * (long)(int)puVar8[10], uVar5 != 0xb &&
                (lStack_28 = (long)(int)puVar11[0xb] * (long)(int)puVar8[0xb], uVar5 != 0xc)) &&
               (local_20 = (long)(int)puVar11[0xc] * (long)(int)puVar8[0xc], uVar5 != 0xd)))))) &&
            ((lStack_18 = (long)(int)puVar11[0xd] * (long)(int)puVar8[0xd], uVar5 != 0xe &&
             (local_10 = (long)(int)puVar11[0xe] * (long)(int)puVar8[0xe], uVar5 != 0xf)))))) {
          lStack_8 = (long)(int)puVar11[0xf] * (long)(int)puVar8[0xf];
        }
      }
      else {
        iVar4 = (uVar5 - 4 >> 2) + 1;
        uVar3 = iVar4 * 4;
        local_80 = (long)(int)*puVar11 * (long)(int)*puVar8;
        uStack_78 = (long)(int)puVar11[1] * (long)(int)puVar8[1];
        local_70 = (long)(int)puVar11[2] * (long)(int)puVar8[2];
        uStack_68 = (long)(int)puVar11[3] * (long)(int)puVar8[3];
        if (iVar4 != 1) {
          local_60 = (long)(int)puVar11[4] * (long)(int)puVar8[4];
          uStack_58 = (long)(int)puVar11[5] * (long)(int)puVar8[5];
          local_50 = (long)(int)puVar11[6] * (long)(int)puVar8[6];
          uStack_48 = (long)(int)puVar11[7] * (long)(int)puVar8[7];
          if (iVar4 != 2) {
            local_40 = (long)(int)puVar11[8] * (long)(int)puVar8[8];
            lStack_38 = (long)(int)puVar11[9] * (long)(int)puVar8[9];
            local_30 = (long)(int)puVar11[10] * (long)(int)puVar8[10];
            lStack_28 = (long)(int)puVar11[0xb] * (long)(int)puVar8[0xb];
            if (iVar4 != 3) {
              local_20 = (long)(int)puVar11[0xc] * (long)(int)puVar8[0xc];
              lStack_18 = (long)(int)puVar11[0xd] * (long)(int)puVar8[0xd];
              local_10 = (long)(int)puVar11[0xe] * (long)(int)puVar8[0xe];
              lStack_8 = (long)(int)puVar11[0xf] * (long)(int)puVar8[0xf];
            }
          }
        }
        if (uVar5 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = (long)(int)puVar11[uVar3] * (long)(int)puVar8[uVar3];
          if (uVar1 < uVar5) {
            uVar3 = uVar3 + 2;
            (&local_80)[uVar1] = (long)(int)puVar11[uVar1] * (long)(int)puVar8[uVar1];
            if (uVar3 < uVar5) {
              (&local_80)[uVar3] = (long)(int)puVar11[uVar3] * (long)(int)puVar8[uVar3];
            }
          }
        }
      }
    }
    FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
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
  lVar6 = FUN_004c8ea0(param_2,0);
  lVar7 = FUN_004c8ea0(param_2,1);
  uVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  if (uVar5 != 0) {
    psVar10 = *(short **)(lVar7 + 0x98);
    psVar13 = *(short **)(lVar6 + 0x98);
    if ((&local_80 < psVar10 + 0x10 && psVar10 < &local_60 ||
         &local_80 < psVar13 + 0x10 && psVar13 < &local_60) || (uVar5 < 8)) {
      local_80 = CONCAT44(local_80._4_4_,(int)*psVar13 * (int)*psVar10);
      if ((1 < uVar5) &&
         (local_80 = CONCAT44((int)psVar13[2] * (int)psVar10[2],(int)*psVar13 * (int)*psVar10),
         uVar5 != 2)) {
        uStack_78 = CONCAT44(uStack_78._4_4_,(int)psVar13[4] * (int)psVar10[4]);
        if ((uVar5 != 3) &&
           (uStack_78 = CONCAT44((int)psVar13[6] * (int)psVar10[6],(int)psVar13[4] * (int)psVar10[4]
                                ), uVar5 != 4)) {
          local_70 = CONCAT44(local_70._4_4_,(int)psVar13[8] * (int)psVar10[8]);
          if ((uVar5 != 5) &&
             (local_70 = CONCAT44((int)psVar13[10] * (int)psVar10[10],
                                  (int)psVar13[8] * (int)psVar10[8]), uVar5 != 6)) {
            uStack_68 = CONCAT44(uStack_68._4_4_,(int)psVar13[0xc] * (int)psVar10[0xc]);
            if ((uVar5 >= 8) &&
               (uStack_68 = CONCAT44((int)psVar13[0xe] * (int)psVar10[0xe],
                                     (int)psVar13[0xc] * (int)psVar10[0xc]), 8 < uVar5)) {
              local_60 = CONCAT44(local_60._4_4_,(int)psVar13[0x10] * (int)psVar10[0x10]);
              if ((uVar5 != 9) &&
                 (local_60 = CONCAT44((int)psVar13[0x12] * (int)psVar10[0x12],
                                      (int)psVar13[0x10] * (int)psVar10[0x10]), uVar5 != 10)) {
                uStack_58 = CONCAT44(uStack_58._4_4_,(int)psVar13[0x14] * (int)psVar10[0x14]);
                if ((uVar5 != 0xb) &&
                   (uStack_58 = CONCAT44((int)psVar13[0x16] * (int)psVar10[0x16],
                                         (int)psVar13[0x14] * (int)psVar10[0x14]), uVar5 != 0xc)) {
                  local_50 = CONCAT44(local_50._4_4_,(int)psVar13[0x18] * (int)psVar10[0x18]);
                  if ((uVar5 != 0xd) &&
                     (local_50 = CONCAT44((int)psVar13[0x1a] * (int)psVar10[0x1a],
                                          (int)psVar13[0x18] * (int)psVar10[0x18]), uVar5 != 0xe)) {
                    uStack_48 = CONCAT44(uStack_48._4_4_,(int)psVar13[0x1c] * (int)psVar10[0x1c]);
                    if (uVar5 != 0xf) {
                      uStack_48 = CONCAT44((int)psVar13[0x1e] * (int)psVar10[0x1e],
                                           (int)psVar13[0x1c] * (int)psVar10[0x1c]);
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
      iVar4 = (uVar5 - 8 >> 3) + 1;
      uVar3 = iVar4 * 8;
      local_80 = CONCAT44((int)(short)((ulong)*(undefined8 *)psVar13 >> 0x20) *
                          (int)(short)((ulong)*(undefined8 *)psVar10 >> 0x20),
                          (int)(short)*(undefined8 *)psVar13 * (int)(short)*(undefined8 *)psVar10);
      uStack_78 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 4) >> 0x20) *
                           (int)(short)((ulong)*(undefined8 *)(psVar10 + 4) >> 0x20),
                           (int)(short)*(undefined8 *)(psVar13 + 4) *
                           (int)(short)*(undefined8 *)(psVar10 + 4));
      local_70 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 8) >> 0x20) *
                          (int)(short)((ulong)*(undefined8 *)(psVar10 + 8) >> 0x20),
                          (int)(short)*(undefined8 *)(psVar13 + 8) *
                          (int)(short)*(undefined8 *)(psVar10 + 8));
      uStack_68 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 0xc) >> 0x20) *
                           (int)(short)((ulong)*(undefined8 *)(psVar10 + 0xc) >> 0x20),
                           (int)(short)*(undefined8 *)(psVar13 + 0xc) *
                           (int)(short)*(undefined8 *)(psVar10 + 0xc));
      if (iVar4 != 1) {
        local_60 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 0x10) >> 0x20) *
                            (int)(short)((ulong)*(undefined8 *)(psVar10 + 0x10) >> 0x20),
                            (int)(short)*(undefined8 *)(psVar13 + 0x10) *
                            (int)(short)*(undefined8 *)(psVar10 + 0x10));
        uStack_58 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 0x14) >> 0x20) *
                             (int)(short)((ulong)*(undefined8 *)(psVar10 + 0x14) >> 0x20),
                             (int)(short)*(undefined8 *)(psVar13 + 0x14) *
                             (int)(short)*(undefined8 *)(psVar10 + 0x14));
        local_50 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 0x18) >> 0x20) *
                            (int)(short)((ulong)*(undefined8 *)(psVar10 + 0x18) >> 0x20),
                            (int)(short)*(undefined8 *)(psVar13 + 0x18) *
                            (int)(short)*(undefined8 *)(psVar10 + 0x18));
        uStack_48 = CONCAT44((int)(short)((ulong)*(undefined8 *)(psVar13 + 0x1c) >> 0x20) *
                             (int)(short)((ulong)*(undefined8 *)(psVar10 + 0x1c) >> 0x20),
                             (int)(short)*(undefined8 *)(psVar13 + 0x1c) *
                             (int)(short)*(undefined8 *)(psVar10 + 0x1c));
      }
      if (uVar5 != uVar3) {
        uVar1 = uVar3 + 1;
        *(int *)((long)&local_80 + (ulong)uVar3 * 4) =
             (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar3 * 2) *
             (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar3 * 2);
        if (uVar1 < uVar5) {
          uVar2 = uVar3 + 2;
          *(int *)((long)&local_80 + (ulong)uVar1 * 4) =
               (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar1 * 2) *
               (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar1 * 2);
          if (uVar2 < uVar5) {
            uVar1 = uVar3 + 3;
            *(int *)((long)&local_80 + (ulong)uVar2 * 4) =
                 (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar2 * 2) *
                 (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar2 * 2);
            if (uVar1 < uVar5) {
              uVar2 = uVar3 + 4;
              *(int *)((long)&local_80 + (ulong)uVar1 * 4) =
                   (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar1 * 2) *
                   (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar1 * 2);
              if (uVar2 < uVar5) {
                uVar1 = uVar3 + 5;
                *(int *)((long)&local_80 + (ulong)uVar2 * 4) =
                     (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar2 * 2) *
                     (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar2 * 2);
                if (uVar1 < uVar5) {
                  uVar3 = uVar3 + 6;
                  *(int *)((long)&local_80 + (ulong)uVar1 * 4) =
                       (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar1 * 2) *
                       (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar1 * 2);
                  if (uVar3 < uVar5) {
                    *(int *)((long)&local_80 + (ulong)uVar3 * 4) =
                         (int)(short)*(undefined4 *)(psVar13 + (ulong)uVar3 * 2) *
                         (int)(short)*(undefined4 *)(psVar10 + (ulong)uVar3 * 2);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar5,
               &local_80);
  return;
}

