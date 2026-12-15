// 功能：功能未能确认；检查 local_8[1] 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00421ff8
// address: 0x421ff8
// body: available
// range: 0x421ff8-0x422417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00421ff8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_14;
  uint *local_10;
  uint *local_8;
  
  for (local_8 = DAT_004ce398; (local_8 != (uint *)0x0 && (*local_8 != param_1));
      local_8 = *(uint **)(local_8 + 10)) {
  }
  if (local_8 != (uint *)0x0) {
    if ((local_8[1] & 2) != 0) {
      uVar2 = param_1 + 0x3f;
      if (-1 < (int)param_1) {
        uVar2 = param_1;
      }
      uVar1 = param_1 & 0x3f;
      if (-1 < (int)-param_1) {
        uVar1 = -(-param_1 & 0x3f);
      }
      *(ulong *)(&DAT_004ce3a0 + (long)((int)uVar2 >> 6) * 8) =
           *(ulong *)(&DAT_004ce3a0 + (long)((int)uVar2 >> 6) * 8) & ~(1L << ((ulong)uVar1 & 0x3f));
    }
    if ((local_8[1] & 4) != 0) {
      uVar2 = param_1 + 0x3f;
      if (-1 < (int)param_1) {
        uVar2 = param_1;
      }
      uVar1 = param_1 & 0x3f;
      if (-1 < (int)-param_1) {
        uVar1 = -(-param_1 & 0x3f);
      }
      *(ulong *)(&DAT_004ce3a0 + ((long)((int)uVar2 >> 6) + 0x10) * 8) =
           *(ulong *)(&DAT_004ce3a0 + ((long)((int)uVar2 >> 6) + 0x10) * 8) &
           ~(1L << ((ulong)uVar1 & 0x3f));
    }
    if ((local_8[1] & 8) != 0) {
      uVar2 = param_1 + 0x3f;
      if (-1 < (int)param_1) {
        uVar2 = param_1;
      }
      uVar1 = param_1 & 0x3f;
      if (-1 < (int)-param_1) {
        uVar1 = -(-param_1 & 0x3f);
      }
      *(ulong *)(&DAT_004ce3a0 + ((long)((int)uVar2 >> 6) + 0x20) * 8) =
           *(ulong *)(&DAT_004ce3a0 + ((long)((int)uVar2 >> 6) + 0x20) * 8) &
           ~(1L << ((ulong)uVar1 & 0x3f));
    }
    if (param_1 + 1 == DAT_004ce6a0) {
      do {
        local_14 = DAT_004ce6a0 + -1;
        if (local_14 == 0) break;
        iVar3 = DAT_004ce6a0 + 0x3d;
        if (-1 < DAT_004ce6a0 + -2) {
          iVar3 = DAT_004ce6a0 + -2;
        }
        uVar1 = -(DAT_004ce6a0 - 2U);
        uVar2 = DAT_004ce6a0 - 2U & 0x3f;
        if (-1 < (int)uVar1) {
          uVar2 = -(uVar1 & 0x3f);
        }
        if ((*(ulong *)(&DAT_004ce3a0 + (long)(iVar3 >> 6) * 8) & 1L << ((ulong)uVar2 & 0x3f)) != 0)
        break;
        iVar3 = DAT_004ce6a0 + 0x3d;
        if (-1 < DAT_004ce6a0 + -2) {
          iVar3 = DAT_004ce6a0 + -2;
        }
        uVar1 = -(DAT_004ce6a0 - 2U);
        uVar2 = DAT_004ce6a0 - 2U & 0x3f;
        if (-1 < (int)uVar1) {
          uVar2 = -(uVar1 & 0x3f);
        }
        if ((*(ulong *)(&DAT_004ce3a0 + ((long)(iVar3 >> 6) + 0x10) * 8) &
            1L << ((ulong)uVar2 & 0x3f)) != 0) break;
        iVar3 = DAT_004ce6a0 + 0x3d;
        if (-1 < DAT_004ce6a0 + -2) {
          iVar3 = DAT_004ce6a0 + -2;
        }
        uVar1 = -(DAT_004ce6a0 - 2U);
        uVar2 = DAT_004ce6a0 - 2U & 0x3f;
        if (-1 < (int)uVar1) {
          uVar2 = -(uVar1 & 0x3f);
        }
        DAT_004ce6a0 = local_14;
      } while ((*(ulong *)(&DAT_004ce3a0 + ((long)(iVar3 >> 6) + 0x20) * 8) &
               1L << ((ulong)uVar2 & 0x3f)) == 0);
      DAT_004ce6a0 = local_14;
    }
    local_8[1] = 0;
    if (local_8 == DAT_004ce398) {
      DAT_004ce398 = *(uint **)(local_8 + 10);
    }
    else {
      for (local_10 = DAT_004ce398; local_8 != *(uint **)(local_10 + 10);
          local_10 = *(uint **)(local_10 + 10)) {
      }
      *(undefined8 *)(local_10 + 10) = *(undefined8 *)(local_8 + 10);
    }
    free(local_8);
  }
  return;
}

