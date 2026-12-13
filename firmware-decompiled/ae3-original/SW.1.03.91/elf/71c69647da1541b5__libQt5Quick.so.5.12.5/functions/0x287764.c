// 功能：功能未能确认；函数体调用了 FUN_002876dc。
// rea decompile_all
// name: FUN_00287764
// address: 0x287764
// body: available
// range: 0x287764-0x2878b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00287764(float param_1)

{
  int iVar1;
  
  if (((DAT_004508c0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004508c0), iVar1 != 0)) {
    DAT_004508c8 = (float)FUN_002876dc(0x3f000000,"QT_DF_BASE");
    __cxa_guard_release(&DAT_004508c0);
  }
  if (((DAT_004508d0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004508d0), iVar1 != 0)) {
    DAT_004508d8 = (float)FUN_002876dc(0x3d851eb8,"QT_DF_BASEDEVIATION");
    __cxa_guard_release(&DAT_004508d0);
  }
  if (((DAT_004508e0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004508e0), iVar1 != 0)) {
    DAT_004508e8 = (float)FUN_002876dc(0x3e19999a,"QT_DF_SCALEFORMAXDEV");
    __cxa_guard_release(&DAT_004508e0);
  }
  if (((DAT_004508f0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004508f0), iVar1 != 0)) {
    DAT_004508f8 = (float)FUN_002876dc(0x3e99999a,"QT_DF_SCALEFORNODEV");
    __cxa_guard_release(&DAT_004508f0);
  }
  if (DAT_004508f8 < param_1) {
    param_1 = DAT_004508f8;
  }
  if (param_1 <= DAT_004508e8) {
    param_1 = DAT_004508e8;
  }
  return DAT_004508c8 -
         (DAT_004508d8 - ((param_1 - DAT_004508e8) / (DAT_004508f8 - DAT_004508e8)) * DAT_004508d8);
}

