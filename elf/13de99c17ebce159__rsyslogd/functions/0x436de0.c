// 功能：功能未能确认；可见对 strcasecmp、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00436de0
// address: 0x436de0
// body: available
// range: 0x436de0-0x436f43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00436de0(undefined8 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = strcasecmp(param_2,"fixedarray");
  if (iVar1 == 0) {
    DAT_0048bc90 = 0;
    if (Debug != 0) {
      pcVar2 = "action queue type set to FIXED_ARRAY\n";
LAB_00436e48:
      uVar3 = 0;
      dbgprintf(pcVar2);
      goto LAB_00436e28;
    }
  }
  else {
    iVar1 = strcasecmp(param_2,"linkedlist");
    if (iVar1 == 0) {
      DAT_0048bc90 = 1;
      if (Debug != 0) {
        pcVar2 = "action queue type set to LINKEDLIST\n";
        goto LAB_00436e48;
      }
    }
    else {
      iVar1 = strcasecmp(param_2,"disk");
      if (iVar1 == 0) {
        DAT_0048bc90 = 2;
        if (Debug != 0) {
          pcVar2 = "action queue type set to DISK\n";
          goto LAB_00436e48;
        }
      }
      else {
        iVar1 = strcasecmp(param_2,"direct");
        if (iVar1 != 0) {
          uVar3 = 0xfffff820;
          (*DAT_00488658)(0,0xfffff820,"unknown actionqueue parameter: %s",param_2);
          goto LAB_00436e28;
        }
        DAT_0048bc90 = 3;
        if (Debug != 0) {
          pcVar2 = "action queue type set to DIRECT (no queueing at all)\n";
          goto LAB_00436e48;
        }
      }
    }
  }
  uVar3 = 0;
LAB_00436e28:
  free(param_2);
  return uVar3;
}

