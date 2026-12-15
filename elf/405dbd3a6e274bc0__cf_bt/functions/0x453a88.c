// 功能：功能未能确认；函数体调用了 FUN_004539ac、FUN_0045227c。
// rea decompile_all
// name: FUN_00453a88
// address: 0x453a88
// body: available
// range: 0x453a88-0x45482f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00453a88(long param_1)

{
  int iVar1;
  undefined1 auStack_110 [132];
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  long local_68;
  int local_5c;
  int local_58;
  int local_54;
  long local_50;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_004539ac(param_1);
  if (*(int *)(param_1 + 0x4830) == 0) {
    if (*(int *)(param_1 + 0x4854) == 1) {
      local_80 = *(int *)(param_1 + 0x4858);
      local_84 = *(int *)(param_1 + (long)local_80 * 0x60 + 0x46bc) + 7 >> 3;
      local_88 = *(int *)(param_1 + (long)local_80 * 0x60 + 0x46c0) + 7 >> 3;
      for (local_8 = 0; local_8 < local_88; local_8 = local_8 + 1) {
        for (local_4 = 0; local_4 < local_84; local_4 = local_4 + 1) {
          local_8c = *(int *)(param_1 + (long)local_80 * 0x60 + 0x46b4);
          iVar1 = FUN_0045227c(param_1,auStack_110,
                               param_1 + 8 +
                               (long)*(int *)(param_1 + (long)local_80 * 0x60 + 0x46b0) * 0x690,
                               param_1 + 0x1a48 + (long)local_8c * 0x690,
                               param_1 + (long)local_8c * 0x400 + 0x3688,local_80,
                               param_1 + ((long)*(int *)(param_1 + (long)local_80 * 0x60 + 0x46ac) +
                                         0x69) * 0x80 + 8);
          if (iVar1 == 0) {
            return 0;
          }
          (**(code **)(param_1 + 0x4870))
                    (*(long *)(param_1 + (long)local_80 * 0x60 + 0x46d0) +
                     (long)(*(int *)(param_1 + (long)local_80 * 0x60 + 0x46c4) * local_8 * 8) +
                     (long)(local_4 << 3),*(undefined4 *)(param_1 + (long)local_80 * 0x60 + 0x46c4),
                     auStack_110);
          *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
          if (*(int *)(param_1 + 0x486c) < 1) {
            if (*(int *)(param_1 + 0x4824) < 0x18) {
              FUN_00451b9c(param_1);
            }
            if ((*(byte *)(param_1 + 0x4828) < 0xd0) || (0xd7 < *(byte *)(param_1 + 0x4828))) {
              return 1;
            }
            FUN_004539ac(param_1);
          }
        }
      }
    }
    else {
      for (local_10 = 0; local_10 < *(int *)(param_1 + 0x4694); local_10 = local_10 + 1) {
        for (local_c = 0; local_c < *(int *)(param_1 + 0x4690); local_c = local_c + 1) {
          for (local_14 = 0; local_14 < *(int *)(param_1 + 0x4854); local_14 = local_14 + 1) {
            local_70 = *(int *)(param_1 + ((long)local_14 + 0x1214) * 4 + 8);
            for (local_1c = 0; local_1c < *(int *)(param_1 + (long)local_70 * 0x60 + 0x46a8);
                local_1c = local_1c + 1) {
              for (local_18 = 0; local_18 < *(int *)(param_1 + (long)local_70 * 0x60 + 0x46a4);
                  local_18 = local_18 + 1) {
                local_74 = (*(int *)(param_1 + (long)local_70 * 0x60 + 0x46a4) * local_c + local_18)
                           * 8;
                local_78 = (*(int *)(param_1 + (long)local_70 * 0x60 + 0x46a8) * local_10 + local_1c
                           ) * 8;
                local_7c = *(int *)(param_1 + (long)local_70 * 0x60 + 0x46b4);
                iVar1 = FUN_0045227c(param_1,auStack_110,
                                     param_1 + 8 +
                                     (long)*(int *)(param_1 + (long)local_70 * 0x60 + 0x46b0) *
                                     0x690,param_1 + 0x1a48 + (long)local_7c * 0x690,
                                     param_1 + (long)local_7c * 0x400 + 0x3688,local_70,
                                     param_1 + ((long)*(int *)(param_1 + (long)local_70 * 0x60 +
                                                              0x46ac) + 0x69) * 0x80 + 8);
                if (iVar1 == 0) {
                  return 0;
                }
                (**(code **)(param_1 + 0x4870))
                          (*(long *)(param_1 + (long)local_70 * 0x60 + 0x46d0) +
                           (long)(*(int *)(param_1 + (long)local_70 * 0x60 + 0x46c4) * local_78) +
                           (long)local_74,*(undefined4 *)(param_1 + (long)local_70 * 0x60 + 0x46c4),
                           auStack_110);
              }
            }
          }
          *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
          if (*(int *)(param_1 + 0x486c) < 1) {
            if (*(int *)(param_1 + 0x4824) < 0x18) {
              FUN_00451b9c(param_1);
            }
            if ((*(byte *)(param_1 + 0x4828) < 0xd0) || (0xd7 < *(byte *)(param_1 + 0x4828))) {
              return 1;
            }
            FUN_004539ac(param_1);
          }
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x4854) == 1) {
    local_54 = *(int *)(param_1 + 0x4858);
    local_58 = *(int *)(param_1 + (long)local_54 * 0x60 + 0x46bc) + 7 >> 3;
    local_5c = *(int *)(param_1 + (long)local_54 * 0x60 + 0x46c0) + 7 >> 3;
    for (local_24 = 0; local_24 < local_5c; local_24 = local_24 + 1) {
      for (local_20 = 0; local_20 < local_58; local_20 = local_20 + 1) {
        local_68 = *(long *)(param_1 + (long)local_54 * 0x60 + 0x46f0) +
                   (long)(*(int *)(param_1 + (long)local_54 * 0x60 + 0x46f8) * local_24 + local_20)
                   * 0x80;
        if (*(int *)(param_1 + 0x4834) == 0) {
          iVar1 = FUN_00452678(param_1,local_68,
                               param_1 + (long)*(int *)(param_1 + (long)local_54 * 0x60 + 0x46b0) *
                                         0x690 + 8,local_54);
          if (iVar1 == 0) {
            return 0;
          }
        }
        else {
          local_6c = *(int *)(param_1 + (long)local_54 * 0x60 + 0x46b4);
          iVar1 = FUN_004528c0(param_1,local_68,param_1 + (long)local_6c * 0x690 + 0x1a48,
                               param_1 + (long)local_6c * 0x400 + 0x3688);
          if (iVar1 == 0) {
            return 0;
          }
        }
        *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
        if (*(int *)(param_1 + 0x486c) < 1) {
          if (*(int *)(param_1 + 0x4824) < 0x18) {
            FUN_00451b9c(param_1);
          }
          if ((*(byte *)(param_1 + 0x4828) < 0xd0) || (0xd7 < *(byte *)(param_1 + 0x4828))) {
            return 1;
          }
          FUN_004539ac(param_1);
        }
      }
    }
  }
  else {
    for (local_2c = 0; local_2c < *(int *)(param_1 + 0x4694); local_2c = local_2c + 1) {
      for (local_28 = 0; local_28 < *(int *)(param_1 + 0x4690); local_28 = local_28 + 1) {
        for (local_30 = 0; local_30 < *(int *)(param_1 + 0x4854); local_30 = local_30 + 1) {
          local_3c = *(int *)(param_1 + ((long)local_30 + 0x1214) * 4 + 8);
          for (local_38 = 0; local_38 < *(int *)(param_1 + (long)local_3c * 0x60 + 0x46a8);
              local_38 = local_38 + 1) {
            for (local_34 = 0; local_34 < *(int *)(param_1 + (long)local_3c * 0x60 + 0x46a4);
                local_34 = local_34 + 1) {
              local_40 = local_34 + *(int *)(param_1 + (long)local_3c * 0x60 + 0x46a4) * local_28;
              local_44 = local_38 + *(int *)(param_1 + (long)local_3c * 0x60 + 0x46a8) * local_2c;
              local_50 = *(long *)(param_1 + (long)local_3c * 0x60 + 0x46f0) +
                         (long)(*(int *)(param_1 + (long)local_3c * 0x60 + 0x46f8) * local_44 +
                               local_40) * 0x80;
              iVar1 = FUN_00452678(param_1,local_50,
                                   param_1 + (long)*(int *)(param_1 + (long)local_3c * 0x60 + 0x46b0
                                                           ) * 0x690 + 8,local_3c);
              if (iVar1 == 0) {
                return 0;
              }
            }
          }
        }
        *(int *)(param_1 + 0x486c) = *(int *)(param_1 + 0x486c) + -1;
        if (*(int *)(param_1 + 0x486c) < 1) {
          if (*(int *)(param_1 + 0x4824) < 0x18) {
            FUN_00451b9c(param_1);
          }
          if ((*(byte *)(param_1 + 0x4828) < 0xd0) || (0xd7 < *(byte *)(param_1 + 0x4828))) {
            return 1;
          }
          FUN_004539ac(param_1);
        }
      }
    }
  }
  return 1;
}

