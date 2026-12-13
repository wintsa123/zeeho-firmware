// 功能：功能未能确认；可见调用方 lzo1z_999_compress_internal。
// rea decompile_all
// name: FUN_00113dd8
// address: 0x113dd8
// body: available
// range: 0x113dd8-0x113ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7322473cee8ed1b8ee62e90649e14fd85cbaaa3e1667aee1b34bace13b602cad
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113dd8(long param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar4 = *param_2;
  if (uVar4 < 4) {
    return;
  }
  uVar5 = *param_3;
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x168) + 0x28);
  if ((uVar5 == uVar6) && (uVar4 < 9)) {
    return;
  }
  if ((uVar4 - 4 < 6) && (uVar6 != 0)) {
    lVar1 = param_1 + uVar4 * 8;
    if (uVar6 == *(ulong *)(lVar1 + 0x50)) {
      *param_2 = uVar4 - 1;
      uVar4 = *(ulong *)(lVar1 + 0x50);
      goto LAB_00113e2c;
    }
  }
  if (uVar5 < 0x701) {
    return;
  }
  if (uVar4 < 10) {
    param_1 = param_1 + uVar4 * 8;
    uVar5 = *(long *)(param_1 + 0x50) - 1;
    bVar2 = 0x6fe < uVar5;
    bVar3 = uVar5 == 0x6ff;
  }
  else {
    if (uVar5 < 0x4001) {
      return;
    }
    if (uVar4 == 10) {
      if (*(long *)(param_1 + 0x98) - 1U < 0x700) {
        *param_2 = 8;
        uVar4 = *(ulong *)(param_1 + 0x98);
        goto LAB_00113e2c;
      }
    }
    else if (0x22 < uVar4) {
      return;
    }
    param_1 = param_1 + uVar4 * 8;
    uVar5 = *(long *)(param_1 + 0x50) - 1;
    bVar2 = 0x3ffe < uVar5;
    bVar3 = uVar5 == 0x3fff;
  }
  if (bVar2 && !bVar3) {
    return;
  }
  *param_2 = uVar4 - 1;
  uVar4 = *(ulong *)(param_1 + 0x50);
LAB_00113e2c:
  *param_3 = uVar4;
  return;
}

