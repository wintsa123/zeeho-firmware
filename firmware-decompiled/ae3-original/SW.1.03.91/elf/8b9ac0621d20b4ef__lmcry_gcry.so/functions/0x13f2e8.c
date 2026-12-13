// 功能：功能未能确认；可见对 strcasecmp、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0013f2e8
// address: 0x13f2e8
// body: available
// range: 0x13f2e8-0x13f44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0013f2e8(undefined8 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = strcasecmp(param_2,"fixedarray");
  if (iVar1 == 0) {
    _DAT_0016e810 = 0;
    if (Debug != 0) {
      pcVar2 = "action queue type set to FIXED_ARRAY\n";
LAB_0013f350:
      uVar3 = 0;
      dbgprintf(pcVar2);
      goto LAB_0013f330;
    }
  }
  else {
    iVar1 = strcasecmp(param_2,"linkedlist");
    if (iVar1 == 0) {
      _DAT_0016e810 = 1;
      if (Debug != 0) {
        pcVar2 = "action queue type set to LINKEDLIST\n";
        goto LAB_0013f350;
      }
    }
    else {
      iVar1 = strcasecmp(param_2,"disk");
      if (iVar1 == 0) {
        _DAT_0016e810 = 2;
        if (Debug != 0) {
          pcVar2 = "action queue type set to DISK\n";
          goto LAB_0013f350;
        }
      }
      else {
        iVar1 = strcasecmp(param_2,"direct");
        if (iVar1 != 0) {
          uVar3 = 0xfffff820;
          (*DAT_0016d328)(0,0xfffff820,"unknown actionqueue parameter: %s",param_2);
          goto LAB_0013f330;
        }
        _DAT_0016e810 = 3;
        if (Debug != 0) {
          pcVar2 = "action queue type set to DIRECT (no queueing at all)\n";
          goto LAB_0013f350;
        }
      }
    }
  }
  uVar3 = 0;
LAB_0013f330:
  free(param_2);
  return uVar3;
}

