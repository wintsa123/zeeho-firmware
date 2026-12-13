// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug::resetFormat 的调用。
// rea decompile_all
// name: qt_QMetaEnum_flagDebugOperator
// address: 0x2505a4
// body: available
// range: 0x2505a4-0x2506cb inclusive
// range: 0x2506f0-0x25072f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_QMetaEnum_flagDebugOperator(QDebug&, unsigned long long, QMetaObject const*, char const*) */

void qt_QMetaEnum_flagDebugOperator
               (QDebug *param_1,ulonglong param_2,QMetaObject *param_3,char *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  QDebug *pQVar4;
  long *in_x8;
  QDebugStateSaver aQStack_20 [8];
  long local_18;
  QMetaEnum local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_20,param_1);
                    /* try { // try from 002505e4 to 0025069b has its CatchHandler @ 002506e8 */
  QDebug::resetFormat((QDebug *)param_1);
  lVar2 = *(long *)param_1;
  if (1 < *(int *)(lVar2 + 0x28)) {
    *(uint *)(lVar2 + 0x48) = *(uint *)(lVar2 + 0x48) | 1;
  }
  *(undefined1 *)(lVar2 + 0x20) = 0;
  FUN_0019f0fc(param_1,"QFlags<");
  iVar1 = QMetaObject::indexOfEnumerator(param_3,param_4);
  local_10 = (QMetaEnum  [16])QMetaObject::enumerator(param_3,iVar1);
  lVar2 = QMetaEnum::scope(local_10);
  if (lVar2 != 0) {
    uVar3 = FUN_0019f0fc(param_1,lVar2);
    FUN_0019f0fc(uVar3,"::");
  }
  uVar3 = QMetaEnum::enumName(local_10);
  uVar3 = FUN_0019f0fc(param_1,uVar3);
  pQVar4 = (QDebug *)FUN_0019f0fc(uVar3,&DAT_00418679);
  QMetaEnum::valueToKeys((int)local_10);
                    /* try { // try from 002506b4 to 002506c7 has its CatchHandler @ 002506cc */
  QDebug::putByteArray(pQVar4,local_18 + *(long *)(local_18 + 0x10),(long)*(int *)(local_18 + 4),0);
  uVar3 = FUN_0019f078(pQVar4);
  FUN_0019f0ac(uVar3,0x29);
  FUN_00198484(&local_18);
  lVar2 = *(long *)param_1;
  iVar1 = *(int *)(lVar2 + 0x18);
  *in_x8 = lVar2;
  *(int *)(lVar2 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_20);
  return;
}

