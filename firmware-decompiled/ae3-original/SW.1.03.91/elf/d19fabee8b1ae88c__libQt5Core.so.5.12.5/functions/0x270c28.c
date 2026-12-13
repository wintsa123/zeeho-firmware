// 功能：功能未能确认；可见对 QString::indexOf、QString::lastIndexOf 的调用。
// rea decompile_all
// name: FUN_00270c28
// address: 0x270c28
// body: available
// range: 0x270c28-0x270d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00270c28(QString *param_1,long param_2,QString *param_3)

{
  QString *this;
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined *local_18;
  long local_10;
  int local_4;
  
  if ((*(int *)(*(long *)(param_2 + 0x20) + 4) == 0) ||
     (*(int *)(*(long *)(param_2 + 0x28) + 4) != 0)) {
    this = (QString *)(param_2 + 0x28);
    local_28 = &QArrayData::shared_null;
                    /* try { // try from 00270ce4 to 00270d5f has its CatchHandler @ 00270da0 */
    iVar2 = QString::indexOf(this,0x2f,0,1);
    if (iVar2 == -1) {
      QString::operator=((QString *)&local_28,param_3);
    }
    else {
      iVar2 = QString::lastIndexOf(this,0x2f,0xffffffff,1);
      QString::leftRef(this,iVar2 + 1);
      QString::QString((QString *)&local_20,*(int *)(*(long *)param_3 + 4) + local_4,0);
      local_18 = (undefined *)((long)local_20 + *(long *)(local_20 + 4));
      FUN_00227d80(&local_10,&local_18);
      FUN_0019d45c(param_3,&local_18);
      puVar1 = local_28;
      local_28 = local_20;
      local_20 = puVar1;
      FUN_00198570((QString *)&local_20);
    }
    *(undefined4 **)param_1 = local_28;
    local_28 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_28);
  }
  else {
    QString::QString(param_1,*(int *)(*(long *)param_3 + 4) + 1,0);
    lVar3 = *(long *)param_1;
    local_10 = lVar3 + *(long *)(lVar3 + 0x10) + 2;
    *(undefined2 *)(lVar3 + *(long *)(lVar3 + 0x10)) = 0x2f;
    FUN_0019d45c(param_3);
  }
  return param_1;
}

