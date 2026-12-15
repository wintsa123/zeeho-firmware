// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0044a56c
// address: 0x44a56c
// body: available
// range: 0x44a56c-0x44a677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044a56c(undefined8 param_1,long param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined1 auStack_2c8 [32];
  undefined1 *local_2a8;
  long local_1f8;
  long local_1f0;
  undefined4 *local_1e8;
  
  if (param_2 != 0) {
    memset(auStack_2c8,0,0x2c8);
    iVar1 = FUN_0044052c(param_2,auStack_2c8);
    if (((iVar1 == 0) && (local_2a8 != (undefined1 *)0x0)) && (local_1f8 != 0)) {
      lVar2 = FUN_00416fcc(local_1f0 + 8);
      if (lVar2 == 0) {
        return 0;
      }
      *param_3 = *local_2a8;
      *param_4 = *local_1e8;
      *(undefined4 *)((long)param_4 + 2) = *(undefined4 *)((long)local_1e8 + 2);
      pcVar3 = (char *)FUN_00417188(lVar2,1);
      FUN_0044a534(lVar2,local_1f8,6);
      FUN_0044a534(lVar2,param_1,6);
      FUN_0044a3f4(lVar2,*local_2a8);
      FUN_0044a534(lVar2,local_1f8 + 6,local_1f0 + -6);
      *pcVar3 = (char)*(undefined8 *)(lVar2 + 8) + -1;
      return lVar2;
    }
  }
  return 0;
}

