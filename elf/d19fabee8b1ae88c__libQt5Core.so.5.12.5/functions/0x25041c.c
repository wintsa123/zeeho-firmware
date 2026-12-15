// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QMetaObject::indexOfEnumerator 的调用。
// rea decompile_all
// name: qt_QMetaEnum_debugOperator
// address: 0x25041c
// body: available
// range: 0x25041c-0x250557 inclusive
// range: 0x25056c-0x2505a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_QMetaEnum_debugOperator(QDebug&, int, QMetaObject const*, char const*) */

void qt_QMetaEnum_debugOperator(QDebug *param_1,int param_2,QMetaObject *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  QDebug *pQVar7;
  long *in_x8;
  QDebugStateSaver aQStack_18 [8];
  QMetaEnum local_10 [16];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_18,param_1);
  *(undefined1 *)(*(long *)param_1 + 0x20) = 0;
                    /* try { // try from 00250468 to 0025054b has its CatchHandler @ 00250558 */
  iVar2 = QMetaObject::indexOfEnumerator(param_3,param_4);
  local_10 = (QMetaEnum  [16])QMetaObject::enumerator(param_3,iVar2);
  pcVar3 = (char *)QMetaEnum::valueToKey(local_10,param_2);
  if (pcVar3 == (char *)0x0) {
    uVar5 = QMetaObject::className(param_3);
    uVar5 = FUN_0019f0fc(param_1,uVar5);
    uVar5 = FUN_0019f0fc(uVar5,"::");
    uVar5 = FUN_0019f0fc(uVar5,param_4);
    puVar6 = (undefined8 *)FUN_0019f0fc(uVar5,"(");
    QTextStream::operator<<((QTextStream *)*puVar6,param_2);
    pQVar7 = (QDebug *)FUN_0019f078(puVar6);
    pcVar3 = ")";
  }
  else {
    lVar4 = QMetaEnum::scope(local_10);
    if (lVar4 != 0) {
      uVar5 = FUN_0019f0fc(param_1,lVar4);
      FUN_0019f0fc(uVar5,"::");
    }
    cVar1 = QMetaEnum::isScoped(local_10);
    if (cVar1 != '\0') {
      uVar5 = QMetaEnum::enumName(local_10);
      uVar5 = FUN_0019f0fc(param_1,uVar5);
      FUN_0019f0fc(uVar5,"::");
    }
    pQVar7 = param_1;
  }
  FUN_0019f0fc(pQVar7,pcVar3);
  lVar4 = *(long *)param_1;
  iVar2 = *(int *)(lVar4 + 0x18);
  *in_x8 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_18);
  return;
}

