// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00154e24
// address: 0x154e24
// body: available
// range: 0x154e24-0x155263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00154e24(long *param_1,long param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            int param_7)

{
  int iVar1;
  undefined8 uVar2;
  int local_c4;
  long local_c0;
  uint local_b0 [8];
  uint local_90 [8];
  int local_70 [8];
  int local_50 [8];
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  void *local_20;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (param_5 == 0x10) {
    local_10 = 2;
  }
  else {
    local_10 = 1;
  }
  local_14 = param_4 * local_10;
  if (param_7 == 0) {
    uVar2 = FUN_00154194(param_1,param_2,param_3,param_4,*(undefined4 *)*param_1,
                         *(undefined4 *)(*param_1 + 4),param_5,param_6);
  }
  else {
    local_20 = (void *)FUN_00148818(*(undefined4 *)*param_1,*(undefined4 *)(*param_1 + 4),local_14,0
                                   );
    if (local_20 == (void *)0x0) {
      uVar2 = FUN_00148530("outofmem");
    }
    else {
      local_c4 = param_3;
      local_c0 = param_2;
      for (local_4 = 0; local_4 < 7; local_4 = local_4 + 1) {
        local_50[0] = 0;
        local_50[1] = 4;
        local_50[2] = 0;
        local_50[3] = 2;
        local_50[4] = 0;
        local_50[5] = 1;
        local_50[6] = 0;
        local_70[0] = 0;
        local_70[1] = 0;
        local_70[2] = 4;
        local_70[3] = 0;
        local_70[4] = 2;
        local_70[5] = 0;
        local_70[6] = 1;
        local_90[0] = 8;
        local_90[1] = 8;
        local_90[2] = 4;
        local_90[3] = 4;
        local_90[4] = 2;
        local_90[5] = 2;
        local_90[6] = 1;
        local_b0[0] = 8;
        local_b0[1] = 8;
        local_b0[2] = 8;
        local_b0[3] = 4;
        local_b0[4] = 4;
        local_b0[5] = 2;
        local_b0[6] = 2;
        local_24 = 0;
        if (local_90[local_4] != 0) {
          local_24 = (((*(int *)*param_1 - local_50[local_4]) + local_90[local_4]) - 1) /
                     local_90[local_4];
        }
        local_28 = 0;
        if (local_b0[local_4] != 0) {
          local_28 = (((*(int *)(*param_1 + 4) - local_70[local_4]) + local_b0[local_4]) - 1) /
                     local_b0[local_4];
        }
        if ((local_24 != 0) && (local_28 != 0)) {
          local_2c = (((int)(*(int *)(*param_1 + 8) * local_24 * param_5 + 7) >> 3) + 1) * local_28;
          iVar1 = FUN_00154194(param_1,local_c0,local_c4,param_4,local_24,local_28,param_5,param_6);
          if (iVar1 == 0) {
            free(local_20);
            return 0;
          }
          for (local_c = 0; local_c < (int)local_28; local_c = local_c + 1) {
            for (local_8 = 0; local_8 < (int)local_24; local_8 = local_8 + 1) {
              local_30 = local_b0[local_4] * local_c + local_70[local_4];
              local_50[7] = local_90[local_4] * local_8 + local_50[local_4];
              memcpy((void *)((long)local_20 +
                             (ulong)(uint)(*(int *)*param_1 * local_30 * local_14) +
                             (long)(local_50[7] * local_14)),
                     (void *)(param_1[3] + (long)(int)((local_c * local_24 + local_8) * local_14)),
                     (long)local_14);
            }
          }
          free((void *)param_1[3]);
          local_c0 = local_c0 + (ulong)local_2c;
          local_c4 = local_c4 - local_2c;
        }
      }
      param_1[3] = (long)local_20;
      uVar2 = 1;
    }
  }
  return uVar2;
}

