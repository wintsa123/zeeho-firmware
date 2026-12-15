// 功能：QFileSystemWatcher：移除 Paths。
// rea decompile_all
// name: QFileSystemWatcher::removePaths
// address: 0x27d01c
// body: available
// range: 0x27d01c-0x27d1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFileSystemWatcher::removePaths(QStringList const&) */

void __thiscall QFileSystemWatcher::removePaths(QFileSystemWatcher *this,QStringList *param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 *in_x8;
  long lVar4;
  undefined4 *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined8 local_38;
  long *local_30;
  long *plStack_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar4 = *(long *)(this + 8);
  FUN_001f31ac(&local_50);
                    /* try { // try from 0027d050 to 0027d167 has its CatchHandler @ 0027d1a4 */
  FUN_0027d564(&local_38,&local_50);
  while( true ) {
    plVar2 = (long *)FUN_00194424(local_38);
    if (local_30 == plVar2) break;
    plVar2 = local_30 + 1;
    plStack_28 = local_30;
    lVar3 = *local_30;
    local_30 = plVar2;
    if (*(int *)(lVar3 + 4) == 0) {
      FUN_0027d4c0(&local_38);
    }
  }
  if (local_50[3] == local_50[2]) {
    local_20 = (undefined4 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QFileSystemWatcher::removePaths: list is empty");
    *in_x8 = &QListData::shared_null;
  }
  else {
    plVar2 = *(long **)(lVar4 + 0x70);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x68))(&local_48,plVar2,&local_50,lVar4 + 0x80,lVar4 + 0x88);
      puVar1 = local_48;
      local_20 = local_50;
      local_48 = &QListData::shared_null;
      local_50 = puVar1;
      FUN_0019e79c();
      FUN_0019e79c(&local_48);
    }
    plVar2 = *(long **)(lVar4 + 0x78);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x68))(&local_40,plVar2,&local_50,lVar4 + 0x80,lVar4 + 0x88);
      puVar1 = local_40;
      local_20 = local_50;
      local_40 = &QListData::shared_null;
      local_50 = puVar1;
      FUN_0019e79c();
      FUN_0019e79c(&local_40);
    }
    *in_x8 = local_50;
    local_50 = &QListData::shared_null;
  }
  FUN_0019e79c(&local_50);
  return;
}

