// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebugStateSaver 的调用。
// rea decompile_all
// name: operator<<
// address: 0x313918
// body: available
// range: 0x313918-0x3139ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QJsonObject const&) */

long * operator<<(long *param_1,long *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  QDebugStateSaver aQStack_10 [8];
  undefined4 *local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_10,(QDebug *)param_2);
  if (*(long *)(param_3 + 8) == 0) {
                    /* try { // try from 00313958 to 0031395b has its CatchHandler @ 00313a1c */
    FUN_0019f0fc(param_2,"QJsonObject()");
    lVar2 = *param_2;
    iVar1 = *(int *)(lVar2 + 0x18);
    *param_1 = lVar2;
    *(int *)(lVar2 + 0x18) = iVar1 + 1;
  }
  else {
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 003139a8 to 003139df has its CatchHandler @ 00313a00 */
    FUN_00318634(*(long *)(param_3 + 8),&local_8,0,1);
    *(undefined1 *)(*param_2 + 0x20) = 0;
    uVar3 = FUN_0019f0fc(param_2,"QJsonObject(");
    uVar3 = FUN_0019f0fc(uVar3,(long)local_8 + *(long *)(local_8 + 4));
    FUN_0019f0fc(uVar3,")");
    lVar2 = *param_2;
    iVar1 = *(int *)(lVar2 + 0x18);
    *param_1 = lVar2;
    *(int *)(lVar2 + 0x18) = iVar1 + 1;
    FUN_00198484(&local_8);
  }
  QDebugStateSaver::~QDebugStateSaver(aQStack_10);
  return param_1;
}

