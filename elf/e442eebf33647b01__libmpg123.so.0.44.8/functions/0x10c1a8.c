// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x7020 处的操作。
// rea decompile_all
// name: FUN_0010c1a8
// address: 0x10c1a8
// body: available
// range: 0x10c1a8-0x10c24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010c1a8(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  lVar1 = *(long *)(param_1 + 0x7018);
  while( true ) {
    lVar2 = *(long *)(param_1 + 0x7030);
    if ((lVar1 == 0) || (lVar3 = *(long *)(lVar1 + 8), lVar2 < lVar3)) break;
    lVar5 = *(long *)(lVar1 + 0x18);
    if (lVar5 == 0) {
      *(undefined8 *)(param_1 + 0x7020) = 0;
    }
    uVar4 = *(ulong *)(param_1 + 0x7058);
    *(long *)(param_1 + 0x7028) = *(long *)(param_1 + 0x7028) - lVar3;
    *(long *)(param_1 + 0x7030) = lVar2 - lVar3;
    *(long *)(param_1 + 0x7040) = *(long *)(param_1 + 0x7040) + lVar3;
    if (uVar4 < *(ulong *)(param_1 + 0x7050)) {
      *(undefined8 *)(lVar1 + 0x18) = *(undefined8 *)(param_1 + 0x7060);
      *(ulong *)(param_1 + 0x7058) = uVar4 + 1;
      *(long *)(param_1 + 0x7060) = lVar1;
    }
    else {
      FUN_0010c18c();
    }
    lVar1 = lVar5;
  }
  *(long *)(param_1 + 0x7018) = lVar1;
  *(long *)(param_1 + 0x7038) = lVar2;
  *(long *)(param_1 + 0x6fa8) = *(long *)(param_1 + 0x7040) + lVar2;
  return;
}

