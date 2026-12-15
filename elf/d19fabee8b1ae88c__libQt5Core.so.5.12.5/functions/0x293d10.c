// 功能：功能未能确认；可见对 link、unlink 的调用。
// rea decompile_all
// name: FUN_00293d10
// address: 0x293d10
// body: available
// range: 0x293d10-0x293e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00293d10(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  long local_10;
  long local_8;
  
  FUN_00278118(&local_10);
                    /* try { // try from 00293d40 to 00293d43 has its CatchHandler @ 00293e5c */
  FUN_00278118(&local_8,param_2);
  if ((*(int *)(local_10 + 4) == 0) || (*(int *)(local_8 + 4) == 0)) {
                    /* try { // try from 00293d5c to 00293d5f has its CatchHandler @ 00293e40 */
    FUN_00292ddc();
LAB_00293ddc:
    uVar4 = 0;
  }
  else {
    iVar2 = link((char *)(local_10 + *(long *)(local_10 + 0x10)),
                 (char *)(local_8 + *(long *)(local_8 + 0x10)));
    if (iVar2 == 0) {
      iVar2 = unlink((char *)(local_10 + *(long *)(local_10 + 0x10)));
      if (iVar2 != 0) {
        puVar3 = (uint *)__errno_location();
        uVar1 = *puVar3;
        unlink((char *)(local_8 + *(long *)(local_8 + 0x10)));
        *param_3 = uVar1;
LAB_00293dd4:
        param_3[1] = 1;
        goto LAB_00293ddc;
      }
    }
    else {
      puVar3 = (uint *)__errno_location();
      if (((*puVar3 < 0x25) && ((1L << ((ulong)*puVar3 & 0x3f) & 0x1040162004U) != 0)) ||
         (iVar2 = rename((char *)(local_10 + *(long *)(local_10 + 0x10)),
                         (char *)(local_8 + *(long *)(local_8 + 0x10))), iVar2 != 0)) {
        *param_3 = *puVar3;
        goto LAB_00293dd4;
      }
    }
    uVar4 = 1;
  }
  FUN_00198484(&local_8);
  FUN_00198484(&local_10);
  return uVar4;
}

