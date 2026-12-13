// 功能：功能未能确认；可见对 sqlite3_aggregate_context、sqlite3_malloc 的调用。
// rea decompile_all
// name: FUN_00409960
// address: 0x409960
// body: available
// range: 0x409960-0x409a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00409960(undefined8 param_1)

{
  int iVar1;
  int *piVar2;
  void *__dest;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  long local_10;
  long local_8;
  
  piVar2 = (int *)sqlite3_aggregate_context(param_1,0x28);
  if (piVar2 != (int *)0x0) {
    if (0 < *piVar2) {
      local_18 = 0;
      local_14 = (undefined2)*piVar2;
      local_10 = (long)piVar2[8];
      local_8 = (long)piVar2[4];
      iVar1 = piVar2[8] + piVar2[4] + 0x16;
      local_12 = local_14;
      __dest = (void *)sqlite3_malloc(iVar1);
      if (__dest == (void *)0x0) {
        sqlite3_result_error_nomem(param_1);
      }
      else {
        memcpy(__dest,*(void **)(piVar2 + 2),(long)piVar2[4]);
        memcpy((void *)((long)__dest + (long)piVar2[4]),*(void **)(piVar2 + 6),(long)piVar2[8]);
        FUN_00406fb0(&local_18,(long)__dest + (long)(piVar2[4] + piVar2[8]));
        sqlite3_result_blob(param_1,__dest,iVar1,&LAB_004073bc);
      }
    }
    sqlite3_free(*(undefined8 *)(piVar2 + 2));
    sqlite3_free(*(undefined8 *)(piVar2 + 6));
  }
  return;
}

