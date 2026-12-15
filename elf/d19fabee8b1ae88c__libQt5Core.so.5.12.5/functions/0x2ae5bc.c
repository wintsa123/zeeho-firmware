// 功能：功能未能确认；可见对 QListData::realloc 的调用。
// rea decompile_all
// name: QIdentityProxyModel::match
// address: 0x2ae5bc
// body: available
// range: 0x2ae5bc-0x2ae723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIdentityProxyModel::match(QModelIndex const&, int, QVariant const&, int, QFlags<Qt::MatchFlag>)
   const */

undefined8 *
QIdentityProxyModel::match
          (undefined8 *param_1_00,long *param_1,undefined8 param_3,undefined4 param_4,
          undefined8 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  code *pcVar6;
  long local_28;
  undefined4 *local_20;
  undefined1 auStack_18 [24];
  
  plVar5 = *(long **)(param_1[1] + 0xa0);
  if (plVar5 == (long *)0x0) {
    *param_1_00 = &QListData::shared_null;
  }
  else {
    pcVar6 = *(code **)(*plVar5 + 0x148);
    (**(code **)(*param_1 + 0x178))(auStack_18);
    (*pcVar6)(&local_28,plVar5,auStack_18,param_4,param_5,param_6,param_7);
    puVar3 = (undefined8 *)FUN_00194410(&local_28);
    puVar4 = (undefined8 *)FUN_00194424(&local_28);
    local_20 = &QListData::shared_null;
    iVar1 = *(int *)(local_28 + 0xc) - *(int *)(local_28 + 8);
    if (0 < iVar1) {
      cVar2 = FUN_0019a450();
      if (cVar2 == '\0') {
        QListData::realloc((QListData *)&local_20,iVar1);
      }
      else {
                    /* try { // try from 002ae6bc to 002ae6fb has its CatchHandler @ 002ae724 */
        FUN_002a1020();
      }
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      (**(code **)(*param_1 + 0x180))(auStack_18,param_1,*puVar3);
      FUN_002a0d54((QListData *)&local_20,auStack_18);
    }
    *param_1_00 = local_20;
    local_20 = &QListData::shared_null;
    FUN_002a06e0((QListData *)&local_20);
    FUN_002a06e0(&local_28);
  }
  return param_1_00;
}

