// 功能：功能未能确认；可见对 initProto、QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::create
// address: 0x3163b8
// body: available
// range: 0x3163b8-0x3164af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::create(QV4::ExecutionEngine*, QObject*, int, QMetaObject const*, int)
    */

void QV4::QQmlValueTypeWrapper::create
               (ExecutionEngine *param_1,QObject *param_2,int param_3,QMetaObject *param_4,
               int param_5)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *(undefined8 *)(param_1 + 8);
  initProto(param_1);
  lVar3 = **(long **)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(lVar3 + 8);
  lVar1 = FUN_003177bc();
  plVar2 = *(long **)(lVar3 + 8);
  *(long **)(lVar3 + 8) = plVar2 + 1;
  *plVar2 = lVar1;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  lVar1 = *plVar2;
  *(undefined8 *)(lVar3 + 8) = uVar5;
  plVar2 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar2 + 1;
  *plVar2 = lVar1;
  if (*(long *)(lVar1 + 0x30) != 0) {
    FUN_0025a234(lVar1 + 0x30);
  }
  if (param_2 != (QObject *)0x0) {
    uVar5 = QtSharedPointer::ExternalRefCountData::getAndRef(param_2);
    *(undefined8 *)(lVar1 + 0x30) = uVar5;
    *(QObject **)(lVar1 + 0x38) = param_2;
  }
  *(int *)(*plVar2 + 0x40) = param_3;
  lVar1 = *plVar2;
  uVar5 = QJSEnginePrivate::get(param_1);
  uVar5 = FUN_002091e8(uVar5,param_4,0xffffffff);
  FUN_00315a50(lVar1 + 0x28,uVar5);
  lVar1 = *plVar2;
  uVar5 = QQmlValueTypeFactory::valueType(param_5);
  *(undefined8 *)(lVar1 + 0x20) = uVar5;
  *(undefined8 *)(*plVar2 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = uVar4;
  return;
}

