// 功能：功能未能确认；通过 *plVar2 + 0x178 处的函数指针间接调用。
// rea decompile_all
// name: QAbstractProxyModelPrivate::mapDropCoordinatesToSource
// address: 0x2ace58
// body: available
// range: 0x2ace58-0x2acfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractProxyModelPrivate::mapDropCoordinatesToSource(int, int, QModelIndex const&, int*, int*,
   QModelIndex*) const */

void __thiscall
QAbstractProxyModelPrivate::mapDropCoordinatesToSource
          (QAbstractProxyModelPrivate *this,int param_1,int param_2,QModelIndex *param_3,
          int *param_4,int *param_5,QModelIndex *param_6)

{
  int iVar1;
  long *plVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_30 [24];
  int local_18;
  int local_14;
  
  plVar2 = *(long **)(this + 8);
  *param_4 = -1;
  *param_5 = -1;
  if (param_1 == -1 && param_2 == -1) {
    (**(code **)(*plVar2 + 0x178))(&local_50,plVar2,param_3);
  }
  else {
    iVar1 = (**(code **)(*plVar2 + 0x78))(plVar2,param_3);
    if (param_1 == iVar1) {
      (**(code **)(*plVar2 + 0x178))(&local_50,plVar2,param_3);
      *(undefined8 *)param_6 = local_50;
      *(undefined8 *)(param_6 + 8) = uStack_48;
      *(undefined8 *)(param_6 + 0x10) = local_40;
      iVar1 = (**(code **)(**(long **)(this + 0xa0) + 0x78))(*(long **)(this + 0xa0),param_6);
      *param_4 = iVar1;
      return;
    }
    (**(code **)(*plVar2 + 0x60))(auStack_30,plVar2,param_1,param_2,param_3);
    (**(code **)(*plVar2 + 0x178))(&local_18,plVar2,auStack_30);
    *param_4 = local_18;
    *param_5 = local_14;
    FUN_002a0434(&local_50,&local_18);
  }
  *(undefined8 *)param_6 = local_50;
  *(undefined8 *)(param_6 + 8) = uStack_48;
  *(undefined8 *)(param_6 + 0x10) = local_40;
  return;
}

