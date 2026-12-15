// 功能：功能未能确认；函数体调用了 FUN_001945a4、FUN_0019d4a4。
// rea decompile_all
// name: qt_call_post_routines
// address: 0x2c9c84
// body: available
// range: 0x2c9c84-0x2c9d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qt_call_post_routines() */

void qt_call_post_routines(void)

{
  undefined4 *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 *local_20;
  undefined1 auStack_18 [8];
  undefined4 *local_10;
  undefined4 *local_8;
  
  iVar2 = FUN_001945a4(&DAT_00504740);
  if (iVar2 == -1) {
    while( true ) {
      local_20 = &QListData::shared_null;
      FUN_0019d4a4(auStack_18,&DAT_005047b0);
      plVar3 = (long *)FUN_002c9bc8();
      puVar1 = local_20;
      local_10 = (undefined4 *)*plVar3;
      *plVar3 = (long)&QListData::shared_null;
      local_20 = &QListData::shared_null;
      local_8 = (undefined4 *)*plVar3;
      *plVar3 = (long)puVar1;
      FUN_002ccb28(&local_8);
      local_8 = local_20;
      local_20 = local_10;
      local_10 = &QListData::shared_null;
      FUN_002ccb28(&local_8);
      FUN_002ccb28(&local_10);
      FUN_0019663c(auStack_18);
      if (local_20[3] == local_20[2]) break;
      puVar4 = (undefined8 *)FUN_00194410();
      puVar5 = (undefined8 *)FUN_00194424(&local_20);
      for (; puVar4 != puVar5; puVar4 = puVar4 + 1) {
                    /* try { // try from 002c9d6c to 002c9d6f has its CatchHandler @ 002c9da0 */
        (*(code *)*puVar4)();
      }
      FUN_002ccb28(&local_20);
    }
    FUN_002ccb28(&local_20);
  }
  return;
}

