// 功能：功能未能确认；可见调用方 wordexp。
// rea decompile_all
// name: FUN_001b81a8
// address: 0x1b81a8
// body: available
// range: 0x1b81a8-0x1b82a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001b81a8(long *param_1,undefined8 param_2,undefined8 param_3,long param_4,long *param_5)

{
  byte bVar1;
  long lVar2;
  
  lVar2 = *param_5 + 1;
  bVar1 = *(byte *)(param_4 + lVar2);
  if (bVar1 == 0x22) {
LAB_001b827c:
    lVar2 = FUN_001b8080(*param_1,param_2,param_3);
    *param_1 = lVar2;
  }
  else {
    if (bVar1 < 0x23) {
      if (bVar1 == 0) {
        return 5;
      }
      if (bVar1 == 10) {
        *param_5 = lVar2;
        return 0;
      }
    }
    else if (((bVar1 == 0x5c) || (bVar1 == 0x60)) || (bVar1 == 0x24)) goto LAB_001b827c;
    lVar2 = FUN_001b8080(*param_1,param_2,param_3,*(undefined1 *)(param_4 + *param_5));
    *param_1 = lVar2;
    if (lVar2 == 0) {
      return 1;
    }
    lVar2 = FUN_001b8080(lVar2,param_2,param_3,*(undefined1 *)(param_4 + *param_5 + 1));
    *param_1 = lVar2;
  }
  if (lVar2 == 0) {
    return 1;
  }
  *param_5 = *param_5 + 1;
  return 0;
}

