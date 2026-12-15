// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: dm_sm_remove_device
// address: 0x4c305c
// body: available
// range: 0x4c305c-0x4c30e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 dm_sm_remove_device(undefined8 param_1,char param_2,ushort param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_004c2c04();
  lVar3 = *plVar1;
  if (lVar3 != 0) {
    if ((param_3 & 1) != 0) {
      puVar2 = *(undefined8 **)(lVar3 + 0x48);
      while (puVar2 != (undefined8 *)0x0) {
        *(undefined8 *)(lVar3 + 0x48) = *puVar2;
        CsrPmemFree();
        puVar2 = *(undefined8 **)(lVar3 + 0x48);
      }
    }
    if ((param_2 == '\0') || ((*(ushort *)(*plVar1 + 0x14) & 1) != 0)) {
      FUN_004c29e4(plVar1,param_3);
      return 1;
    }
  }
  return 0;
}

