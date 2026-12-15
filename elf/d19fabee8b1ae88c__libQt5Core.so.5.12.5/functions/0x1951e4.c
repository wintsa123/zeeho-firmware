// 功能：QVariantAnimationPrivate：读取 Interpolator。
// rea decompile_all
// name: QVariantAnimationPrivate::getInterpolator
// address: 0x1951e4
// body: available
// range: 0x1951e4-0x195313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariantAnimationPrivate::getInterpolator(int) */

code * QVariantAnimationPrivate::getInterpolator(int param_1)

{
  long *plVar1;
  long lVar2;
  code *pcVar3;
  
  plVar1 = (long *)FUN_0019513c();
  QMutex::lock((QMutex *)&DAT_00502f40);
  lVar2 = *plVar1;
  if ((param_1 < *(int *)(lVar2 + 4)) &&
     (pcVar3 = *(code **)(lVar2 + *(long *)(lVar2 + 0x10) + (long)param_1 * 8),
     pcVar3 != (code *)0x0)) {
    FUN_0019663c();
  }
  else {
    FUN_0019663c();
    switch(param_1) {
    case 2:
      pcVar3 = (code *)&LAB_00196494;
      break;
    case 3:
      pcVar3 = (code *)&LAB_00196450;
      break;
    default:
      pcVar3 = (code *)0x0;
      break;
    case 6:
      pcVar3 = (code *)&LAB_00196418;
      break;
    case 0x13:
      pcVar3 = (code *)&LAB_001964d8;
      break;
    case 0x14:
      pcVar3 = FUN_0019631c;
      break;
    case 0x15:
      pcVar3 = FUN_001965b4;
      break;
    case 0x16:
      pcVar3 = FUN_00196388;
      break;
    case 0x17:
      pcVar3 = FUN_0019672c;
      break;
    case 0x18:
      pcVar3 = FUN_00196824;
      break;
    case 0x19:
      pcVar3 = FUN_001966f8;
      break;
    case 0x1a:
      pcVar3 = FUN_001967f0;
      break;
    case 0x26:
      pcVar3 = FUN_001963d4;
    }
  }
  return pcVar3;
}

