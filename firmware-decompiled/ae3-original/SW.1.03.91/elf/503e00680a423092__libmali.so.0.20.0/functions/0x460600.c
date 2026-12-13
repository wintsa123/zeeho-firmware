// 功能：功能未能确认；可见对 SUB84、SUB82 的调用。
// rea decompile_all
// name: FUN_00460600
// address: 0x460600
// body: available
// range: 0x460600-0x4612db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00460600(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  short *psVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 uVar14;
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
  
  lVar9 = FUN_004c8ea0(param_2,0);
  iVar6 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
  iVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar6 == 0) {
    if (iVar7 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      uVar5 = uStack_68;
      uVar4 = local_70;
      uVar14 = uStack_78;
      uVar13 = local_80;
      if (uVar8 != 0) {
        pcVar12 = *(char **)(lVar9 + 0x98);
        if ((pcVar12 < (char *)((long)&local_80 + (ulong)uVar8 * 2) && &local_80 < pcVar12 + uVar8)
           || (uVar8 < 0x10)) {
          local_80 = CONCAT62(local_80._2_6_,(short)*pcVar12);
          if (1 < uVar8) {
            local_80._4_4_ = SUB84(uVar13,4);
            local_80._0_4_ = CONCAT22((short)pcVar12[1],(short)*pcVar12);
            if (uVar8 != 2) {
              local_80._6_2_ = SUB82(uVar13,6);
              local_80._0_6_ = CONCAT24((short)pcVar12[2],(int)local_80);
              if ((uVar8 != 3) &&
                 (local_80 = CONCAT26((short)pcVar12[3],(undefined6)local_80), uVar8 != 4)) {
                uStack_78 = CONCAT62(uStack_78._2_6_,(short)pcVar12[4]);
                if (uVar8 != 5) {
                  uStack_78._4_4_ = SUB84(uVar14,4);
                  uStack_78._0_4_ = CONCAT22((short)pcVar12[5],(short)pcVar12[4]);
                  if (uVar8 != 6) {
                    uStack_78._6_2_ = SUB82(uVar14,6);
                    uStack_78._0_6_ = CONCAT24((short)pcVar12[6],(undefined4)uStack_78);
                    if ((uVar8 != 7) &&
                       (uStack_78 = CONCAT26((short)pcVar12[7],(undefined6)uStack_78), uVar8 != 8))
                    {
                      local_70 = CONCAT62(local_70._2_6_,(short)pcVar12[8]);
                      if (uVar8 != 9) {
                        local_70._4_4_ = SUB84(uVar4,4);
                        local_70._0_4_ = CONCAT22((short)pcVar12[9],(short)pcVar12[8]);
                        if (uVar8 != 10) {
                          local_70._6_2_ = SUB82(uVar4,6);
                          local_70._0_6_ = CONCAT24((short)pcVar12[10],(undefined4)local_70);
                          if ((uVar8 != 0xb) &&
                             (local_70 = CONCAT26((short)pcVar12[0xb],(undefined6)local_70),
                             uVar8 != 0xc)) {
                            uStack_68 = CONCAT62(uStack_68._2_6_,(short)pcVar12[0xc]);
                            if (uVar8 != 0xd) {
                              uStack_68._4_4_ = SUB84(uVar5,4);
                              uStack_68._0_4_ = CONCAT22((short)pcVar12[0xd],(short)pcVar12[0xc]);
                              if (uVar8 != 0xe) {
                                uStack_68._6_2_ = SUB82(uVar5,6);
                                uStack_68._0_6_ =
                                     CONCAT24((short)pcVar12[0xe],(undefined4)uStack_68);
                                if (uVar8 >= 0x10) {
                                  uStack_68 = CONCAT26((short)pcVar12[0xf],(undefined6)uStack_68);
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
          uVar14 = *(undefined8 *)(pcVar12 + 8);
          uVar13 = *(undefined8 *)pcVar12;
          local_80 = CONCAT26((short)(char)((ulong)uVar13 >> 0x18),
                              CONCAT24((short)(char)((ulong)uVar13 >> 0x10),
                                       CONCAT22((short)(char)((ulong)uVar13 >> 8),
                                                (short)(char)uVar13)));
          uStack_78 = CONCAT26((short)(char)((ulong)uVar13 >> 0x38),
                               CONCAT24((short)(char)((ulong)uVar13 >> 0x30),
                                        CONCAT22((short)(char)((ulong)uVar13 >> 0x28),
                                                 (short)(char)((ulong)uVar13 >> 0x20))));
          local_70 = CONCAT26((short)(char)((ulong)uVar14 >> 0x18),
                              CONCAT24((short)(char)((ulong)uVar14 >> 0x10),
                                       CONCAT22((short)(char)((ulong)uVar14 >> 8),
                                                (short)(char)uVar14)));
          uStack_68 = CONCAT26((short)(char)((ulong)uVar14 >> 0x38),
                               CONCAT24((short)(char)((ulong)uVar14 >> 0x30),
                                        CONCAT22((short)(char)((ulong)uVar14 >> 0x28),
                                                 (short)(char)((ulong)uVar14 >> 0x20))));
        }
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                   &local_80);
      return;
    }
    if (iVar7 == 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar8 != 0) {
        pcVar12 = *(char **)(lVar9 + 0x98);
        if ((pcVar12 < (char *)((long)&local_80 + (ulong)uVar8 * 4) && &local_80 < pcVar12 + uVar8)
           || (uVar8 < 0x10)) {
          local_80 = CONCAT44(local_80._4_4_,(int)*pcVar12);
          if ((1 < uVar8) && (local_80 = CONCAT44((int)pcVar12[1],(int)*pcVar12), uVar8 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,(int)pcVar12[2]);
            if ((uVar8 != 3) && (uStack_78 = CONCAT44((int)pcVar12[3],(int)pcVar12[2]), uVar8 != 4))
            {
              local_70 = CONCAT44(local_70._4_4_,(int)pcVar12[4]);
              if ((uVar8 != 5) && (local_70 = CONCAT44((int)pcVar12[5],(int)pcVar12[4]), uVar8 != 6)
                 ) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(int)pcVar12[6]);
                if ((uVar8 != 7) &&
                   (uStack_68 = CONCAT44((int)pcVar12[7],(int)pcVar12[6]), uVar8 != 8)) {
                  local_60 = CONCAT44(local_60._4_4_,(int)pcVar12[8]);
                  if ((uVar8 != 9) &&
                     (local_60 = CONCAT44((int)pcVar12[9],(int)pcVar12[8]), uVar8 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(int)pcVar12[10]);
                    if ((uVar8 != 0xb) &&
                       (uStack_58 = CONCAT44((int)pcVar12[0xb],(int)pcVar12[10]), uVar8 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,(int)pcVar12[0xc]);
                      if ((uVar8 != 0xd) &&
                         (local_50 = CONCAT44((int)pcVar12[0xd],(int)pcVar12[0xc]), uVar8 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(int)pcVar12[0xe]);
                        if (uVar8 >= 0x10) {
                          uStack_48 = CONCAT44((int)pcVar12[0xf],(int)pcVar12[0xe]);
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
          uVar14 = *(undefined8 *)(pcVar12 + 8);
          uVar13 = *(undefined8 *)pcVar12;
          local_80 = CONCAT44((int)(short)(char)((ulong)uVar13 >> 8),(int)(short)(char)uVar13);
          uStack_78 = CONCAT44((int)(short)(char)((ulong)uVar13 >> 0x18),
                               (int)(short)(char)((ulong)uVar13 >> 0x10));
          local_60 = CONCAT44((int)(short)(char)((ulong)uVar14 >> 8),(int)(short)(char)uVar14);
          uStack_58 = CONCAT44((int)(short)(char)((ulong)uVar14 >> 0x18),
                               (int)(short)(char)((ulong)uVar14 >> 0x10));
          local_70 = CONCAT44((int)(short)(char)((ulong)uVar13 >> 0x28),
                              (int)(short)(char)((ulong)uVar13 >> 0x20));
          uStack_68 = CONCAT44((int)(short)(char)((ulong)uVar13 >> 0x38),
                               (int)(short)(char)((ulong)uVar13 >> 0x30));
          local_50 = CONCAT44((int)(short)(char)((ulong)uVar14 >> 0x28),
                              (int)(short)(char)((ulong)uVar14 >> 0x20));
          uStack_48 = CONCAT44((int)(short)(char)((ulong)uVar14 >> 0x38),
                               (int)(short)(char)((ulong)uVar14 >> 0x30));
        }
      }
LAB_00460b6c:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
                   &local_80);
      return;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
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
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 != 0) {
      pcVar12 = *(char **)(lVar9 + 0x98);
      if ((pcVar12 < (char *)((long)&local_80 + (ulong)uVar8 * 8) && &local_80 < pcVar12 + uVar8) ||
         (uVar8 < 0x10)) {
        local_80 = (long)*pcVar12;
        if ((((1 < uVar8) &&
             (((uStack_78 = (long)pcVar12[1], uVar8 != 2 &&
               (local_70 = (long)pcVar12[2], uVar8 != 3)) &&
              (uStack_68 = (long)pcVar12[3], uVar8 != 4)))) &&
            (((local_60 = (long)pcVar12[4], uVar8 != 5 && (uStack_58 = (long)pcVar12[5], uVar8 != 6)
              ) && (local_50 = (long)pcVar12[6], uVar8 != 7)))) &&
           (((uStack_48 = (long)pcVar12[7], uVar8 != 8 && (local_40 = (long)pcVar12[8], uVar8 != 9))
            && ((lStack_38 = (long)pcVar12[9], uVar8 != 10 &&
                ((((local_30 = (long)pcVar12[10], uVar8 != 0xb &&
                   (lStack_28 = (long)pcVar12[0xb], uVar8 != 0xc)) &&
                  (local_20 = (long)pcVar12[0xc], uVar8 != 0xd)) &&
                 ((lStack_18 = (long)pcVar12[0xd], uVar8 != 0xe &&
                  (local_10 = (long)pcVar12[0xe], uVar8 >= 0x10)))))))))) {
          lStack_8 = (long)pcVar12[0xf];
        }
      }
      else {
        uVar14 = *(undefined8 *)(pcVar12 + 8);
        uVar13 = *(undefined8 *)pcVar12;
        local_80 = (long)(int)(short)(char)uVar13;
        uStack_78 = (long)(int)(short)(char)((ulong)uVar13 >> 8);
        local_40 = (long)(int)(short)(char)uVar14;
        lStack_38 = (long)(int)(short)(char)((ulong)uVar14 >> 8);
        local_60 = (long)(int)(short)(char)((ulong)uVar13 >> 0x20);
        uStack_58 = (long)(int)(short)(char)((ulong)uVar13 >> 0x28);
        local_20 = (long)(int)(short)(char)((ulong)uVar14 >> 0x20);
        lStack_18 = (long)(int)(short)(char)((ulong)uVar14 >> 0x28);
        local_70 = (long)(int)(short)(char)((ulong)uVar13 >> 0x10);
        uStack_68 = (long)(int)(short)(char)((ulong)uVar13 >> 0x18);
        local_50 = (long)(int)(short)(char)((ulong)uVar13 >> 0x30);
        uStack_48 = (long)(int)(short)(char)((ulong)uVar13 >> 0x38);
        local_30 = (long)(int)(short)(char)((ulong)uVar14 >> 0x10);
        lStack_28 = (long)(int)(short)(char)((ulong)uVar14 >> 0x18);
        local_10 = (long)(int)(short)(char)((ulong)uVar14 >> 0x30);
        lStack_8 = (long)(int)(short)(char)((ulong)uVar14 >> 0x38);
      }
    }
  }
  else if (iVar6 == 1) {
    if (iVar7 == 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (uVar8 != 0) {
        psVar11 = *(short **)(lVar9 + 0x98);
        if ((&local_80 < psVar11 + uVar8 &&
             psVar11 < (short *)((long)&local_80 + (ulong)uVar8 * 2 * 2)) || (uVar8 < 8)) {
          local_80 = CONCAT44(local_80._4_4_,(int)*psVar11);
          if ((1 < uVar8) && (local_80 = CONCAT44((int)psVar11[1],(int)*psVar11), uVar8 != 2)) {
            uStack_78 = CONCAT44(uStack_78._4_4_,(int)psVar11[2]);
            if ((uVar8 != 3) && (uStack_78 = CONCAT44((int)psVar11[3],(int)psVar11[2]), uVar8 != 4))
            {
              local_70 = CONCAT44(local_70._4_4_,(int)psVar11[4]);
              if ((uVar8 != 5) && (local_70 = CONCAT44((int)psVar11[5],(int)psVar11[4]), uVar8 != 6)
                 ) {
                uStack_68 = CONCAT44(uStack_68._4_4_,(int)psVar11[6]);
                if ((uVar8 >= 8) &&
                   (uStack_68 = CONCAT44((int)psVar11[7],(int)psVar11[6]), 8 < uVar8)) {
                  local_60 = CONCAT44(local_60._4_4_,(int)psVar11[8]);
                  if ((uVar8 != 9) &&
                     (local_60 = CONCAT44((int)psVar11[9],(int)psVar11[8]), uVar8 != 10)) {
                    uStack_58 = CONCAT44(uStack_58._4_4_,(int)psVar11[10]);
                    if ((uVar8 != 0xb) &&
                       (uStack_58 = CONCAT44((int)psVar11[0xb],(int)psVar11[10]), uVar8 != 0xc)) {
                      local_50 = CONCAT44(local_50._4_4_,(int)psVar11[0xc]);
                      if ((uVar8 != 0xd) &&
                         (local_50 = CONCAT44((int)psVar11[0xd],(int)psVar11[0xc]), uVar8 != 0xe)) {
                        uStack_48 = CONCAT44(uStack_48._4_4_,(int)psVar11[0xe]);
                        if (uVar8 != 0xf) {
                          uStack_48 = CONCAT44((int)psVar11[0xf],(int)psVar11[0xe]);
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
          uVar14 = *(undefined8 *)(psVar11 + 4);
          uVar13 = *(undefined8 *)psVar11;
          iVar6 = (uVar8 - 8 >> 3) + 1;
          uVar3 = iVar6 * 8;
          local_80 = CONCAT44((int)(short)((ulong)uVar13 >> 0x10),(int)(short)uVar13);
          uStack_78 = CONCAT44((int)(short)((ulong)uVar13 >> 0x30),
                               (int)(short)((ulong)uVar13 >> 0x20));
          local_70 = CONCAT44((int)(short)((ulong)uVar14 >> 0x10),(int)(short)uVar14);
          uStack_68 = CONCAT44((int)(short)((ulong)uVar14 >> 0x30),
                               (int)(short)((ulong)uVar14 >> 0x20));
          if (iVar6 != 1) {
            uVar14 = *(undefined8 *)(psVar11 + 0xc);
            uVar13 = *(undefined8 *)(psVar11 + 8);
            local_60 = CONCAT44((int)(short)((ulong)uVar13 >> 0x10),(int)(short)uVar13);
            uStack_58 = CONCAT44((int)(short)((ulong)uVar13 >> 0x30),
                                 (int)(short)((ulong)uVar13 >> 0x20));
            local_50 = CONCAT44((int)(short)((ulong)uVar14 >> 0x10),(int)(short)uVar14);
            uStack_48 = CONCAT44((int)(short)((ulong)uVar14 >> 0x30),
                                 (int)(short)((ulong)uVar14 >> 0x20));
          }
          if (uVar8 != uVar3) {
            uVar1 = uVar3 + 1;
            *(int *)((long)&local_80 + (ulong)uVar3 * 4) = (int)psVar11[uVar3];
            if (uVar1 < uVar8) {
              uVar2 = uVar3 + 2;
              *(int *)((long)&local_80 + (ulong)uVar1 * 4) = (int)psVar11[uVar1];
              if (uVar2 < uVar8) {
                uVar1 = uVar3 + 3;
                *(int *)((long)&local_80 + (ulong)uVar2 * 4) = (int)psVar11[uVar2];
                if (uVar1 < uVar8) {
                  uVar2 = uVar3 + 4;
                  *(int *)((long)&local_80 + (ulong)uVar1 * 4) = (int)psVar11[uVar1];
                  if (uVar2 < uVar8) {
                    uVar1 = uVar3 + 5;
                    *(int *)((long)&local_80 + (ulong)uVar2 * 4) = (int)psVar11[uVar2];
                    if (uVar1 < uVar8) {
                      uVar3 = uVar3 + 6;
                      *(int *)((long)&local_80 + (ulong)uVar1 * 4) = (int)psVar11[uVar1];
                      if (uVar3 < uVar8) {
                        *(int *)((long)&local_80 + (ulong)uVar3 * 4) = (int)psVar11[uVar3];
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_00460b6c;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    local_40 = 0;
    lStack_38 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_30 = 0;
    lStack_28 = 0;
    local_20 = 0;
    lStack_18 = 0;
    local_10 = 0;
    lStack_8 = 0;
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 != 0) {
      psVar11 = *(short **)(lVar9 + 0x98);
      if ((&local_80 < psVar11 + uVar8 &&
           psVar11 < (short *)((long)&local_80 + (ulong)uVar8 * 4 * 2)) || (uVar8 < 8)) {
        local_80 = (long)*psVar11;
        if (((((1 < uVar8) &&
              (((uStack_78 = (long)psVar11[1], uVar8 != 2 &&
                (local_70 = (long)psVar11[2], uVar8 != 3)) &&
               (uStack_68 = (long)psVar11[3], uVar8 != 4)))) &&
             (((local_60 = (long)psVar11[4], uVar8 != 5 &&
               (uStack_58 = (long)psVar11[5], uVar8 != 6)) &&
              (local_50 = (long)psVar11[6], uVar8 >= 8)))) &&
            ((uStack_48 = (long)psVar11[7], 8 < uVar8 && (local_40 = (long)psVar11[8], uVar8 != 9)))
            ) && (((lStack_38 = (long)psVar11[9], uVar8 != 10 &&
                   (((local_30 = (long)psVar11[10], uVar8 != 0xb &&
                     (lStack_28 = (long)psVar11[0xb], uVar8 != 0xc)) &&
                    (local_20 = (long)psVar11[0xc], uVar8 != 0xd)))) &&
                  ((lStack_18 = (long)psVar11[0xd], uVar8 != 0xe &&
                   (local_10 = (long)psVar11[0xe], uVar8 != 0xf)))))) {
          lStack_8 = (long)psVar11[0xf];
        }
      }
      else {
        uVar14 = *(undefined8 *)(psVar11 + 4);
        uVar13 = *(undefined8 *)psVar11;
        iVar6 = (uVar8 - 8 >> 3) + 1;
        uVar3 = iVar6 * 8;
        local_80 = (long)(int)(short)uVar13;
        uStack_78 = (long)(int)(short)((ulong)uVar13 >> 0x10);
        local_60 = (long)(int)(short)uVar14;
        uStack_58 = (long)(int)(short)((ulong)uVar14 >> 0x10);
        local_70 = (long)(int)(short)((ulong)uVar13 >> 0x20);
        uStack_68 = (long)(int)(short)((ulong)uVar13 >> 0x30);
        local_50 = (long)(int)(short)((ulong)uVar14 >> 0x20);
        uStack_48 = (long)(int)(short)((ulong)uVar14 >> 0x30);
        if (iVar6 != 1) {
          uVar14 = *(undefined8 *)(psVar11 + 0xc);
          uVar13 = *(undefined8 *)(psVar11 + 8);
          local_40 = (long)(int)(short)uVar13;
          lStack_38 = (long)(int)(short)((ulong)uVar13 >> 0x10);
          local_20 = (long)(int)(short)uVar14;
          lStack_18 = (long)(int)(short)((ulong)uVar14 >> 0x10);
          local_30 = (long)(int)(short)((ulong)uVar13 >> 0x20);
          lStack_28 = (long)(int)(short)((ulong)uVar13 >> 0x30);
          local_10 = (long)(int)(short)((ulong)uVar14 >> 0x20);
          lStack_8 = (long)(int)(short)((ulong)uVar14 >> 0x30);
        }
        if (uVar8 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = (long)psVar11[uVar3];
          if (uVar1 < uVar8) {
            uVar2 = uVar3 + 2;
            (&local_80)[uVar1] = (long)psVar11[uVar1];
            if (uVar2 < uVar8) {
              uVar1 = uVar3 + 3;
              (&local_80)[uVar2] = (long)psVar11[uVar2];
              if (uVar1 < uVar8) {
                uVar2 = uVar3 + 4;
                (&local_80)[uVar1] = (long)psVar11[uVar1];
                if (uVar2 < uVar8) {
                  uVar1 = uVar3 + 5;
                  (&local_80)[uVar2] = (long)psVar11[uVar2];
                  if (uVar1 < uVar8) {
                    uVar3 = uVar3 + 6;
                    (&local_80)[uVar1] = (long)psVar11[uVar1];
                    if (uVar3 < uVar8) {
                      (&local_80)[uVar3] = (long)psVar11[uVar3];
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
    lVar9 = FUN_004c8ea0(param_2,0);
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
    uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (uVar8 != 0) {
      piVar10 = *(int **)(lVar9 + 0x98);
      if ((&local_80 < piVar10 + uVar8 && piVar10 < (int *)((long)&local_80 + (ulong)uVar8 * 2 * 4))
         || (uVar8 < 5)) {
        local_80 = (long)*piVar10;
        if ((((1 < uVar8) &&
             (((((uStack_78 = (long)piVar10[1], uVar8 != 2 &&
                 (local_70 = (long)piVar10[2], uVar8 != 3)) &&
                (uStack_68 = (long)piVar10[3], uVar8 >= 5)) &&
               ((local_60 = (long)piVar10[4], 5 < uVar8 &&
                (uStack_58 = (long)piVar10[5], uVar8 != 6)))) &&
              (local_50 = (long)piVar10[6], uVar8 != 7)))) &&
            (((uStack_48 = (long)piVar10[7], uVar8 != 8 && (local_40 = (long)piVar10[8], uVar8 != 9)
              ) && (lStack_38 = (long)piVar10[9], uVar8 != 10)))) &&
           ((((local_30 = (long)piVar10[10], uVar8 != 0xb &&
              (lStack_28 = (long)piVar10[0xb], uVar8 != 0xc)) &&
             (local_20 = (long)piVar10[0xc], uVar8 != 0xd)) &&
            ((lStack_18 = (long)piVar10[0xd], uVar8 != 0xe &&
             (local_10 = (long)piVar10[0xe], uVar8 != 0xf)))))) {
          lStack_8 = (long)piVar10[0xf];
        }
      }
      else {
        iVar6 = (uVar8 - 4 >> 2) + 1;
        uVar3 = iVar6 * 4;
        local_80 = (long)(int)*(undefined8 *)piVar10;
        uStack_78 = (long)(int)((ulong)*(undefined8 *)piVar10 >> 0x20);
        local_70 = (long)(int)*(undefined8 *)(piVar10 + 2);
        uStack_68 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 2) >> 0x20);
        if (iVar6 != 1) {
          local_60 = (long)(int)*(undefined8 *)(piVar10 + 4);
          uStack_58 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 4) >> 0x20);
          local_50 = (long)(int)*(undefined8 *)(piVar10 + 6);
          uStack_48 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 6) >> 0x20);
          if (iVar6 != 2) {
            local_40 = (long)(int)*(undefined8 *)(piVar10 + 8);
            lStack_38 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 8) >> 0x20);
            local_30 = (long)(int)*(undefined8 *)(piVar10 + 10);
            lStack_28 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 10) >> 0x20);
            if (iVar6 != 3) {
              local_20 = (long)(int)*(undefined8 *)(piVar10 + 0xc);
              lStack_18 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 0xc) >> 0x20);
              local_10 = (long)(int)*(undefined8 *)(piVar10 + 0xe);
              lStack_8 = (long)(int)((ulong)*(undefined8 *)(piVar10 + 0xe) >> 0x20);
            }
          }
        }
        if (uVar8 != uVar3) {
          uVar1 = uVar3 + 1;
          (&local_80)[uVar3] = (long)piVar10[uVar3];
          if (uVar1 < uVar8) {
            uVar3 = uVar3 + 2;
            (&local_80)[uVar1] = (long)piVar10[uVar1];
            if (uVar3 < uVar8) {
              (&local_80)[uVar3] = (long)piVar10[uVar3];
            }
          }
        }
      }
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),uVar8,
               &local_80);
  return;
}

