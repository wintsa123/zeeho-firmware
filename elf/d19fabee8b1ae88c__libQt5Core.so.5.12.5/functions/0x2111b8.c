// 功能：功能未能确认；可见对 z_gzrewind、lseek64 的调用。
// rea decompile_all
// name: z_gzseek64
// address: 0x2111b8
// body: available
// range: 0x2111b8-0x211327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long z_gzseek64(uint *param_1,long param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  __off64_t _Var3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  
  if (param_1 == (uint *)0x0) {
    return -1;
  }
  uVar6 = param_1[6];
  if (uVar6 != 0x1c4f && uVar6 != 0x79b1) {
    return -1;
  }
  if (param_1[0x1b] != 0 && param_1[0x1b] != 0xfffffffb) {
    return -1;
  }
  if (1 < param_3) {
    return -1;
  }
  if (param_3 == 0) {
    param_2 = param_2 - *(long *)(param_1 + 4);
  }
  else if (param_1[0x1a] != 0) {
    param_2 = param_2 + *(long *)(param_1 + 0x18);
  }
  param_1[0x1a] = 0;
  if (uVar6 == 0x1c4f) {
    if (param_1[0x11] != 1) {
      if (param_2 < 0) {
        param_2 = param_2 + *(long *)(param_1 + 4);
        if (param_2 < 0) {
          return -1;
        }
        iVar2 = z_gzrewind(param_1);
        if (iVar2 == -1) {
          return -1;
        }
      }
      goto LAB_002112b4;
    }
    if (-1 < param_2 + *(long *)(param_1 + 4)) {
      _Var3 = lseek64(param_1[7],param_2 - (ulong)*param_1,1);
      if (_Var3 == -1) {
        return -1;
      }
      *param_1 = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[0x1a] = 0;
      FUN_00210ca4(param_1,0,0);
      param_1[0x20] = 0;
      lVar4 = *(long *)(param_1 + 4);
      *(long *)(param_1 + 4) = param_2 + lVar4;
      return param_2 + lVar4;
    }
  }
  if (param_2 < 0) {
    return -1;
  }
LAB_002112b4:
  if (param_1[6] == 0x1c4f) {
    uVar1 = *param_1;
    uVar6 = uVar1;
    if (param_2 < (long)(ulong)uVar1) {
      uVar6 = (uint)param_2;
    }
    *param_1 = uVar1 - uVar6;
    uVar5 = (ulong)uVar6;
    param_2 = param_2 - uVar5;
    *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar5;
    *(ulong *)(param_1 + 4) = *(long *)(param_1 + 4) + uVar5;
  }
  if (param_2 != 0) {
    *(long *)(param_1 + 0x18) = param_2;
    param_1[0x1a] = 1;
  }
  return param_2 + *(long *)(param_1 + 4);
}

