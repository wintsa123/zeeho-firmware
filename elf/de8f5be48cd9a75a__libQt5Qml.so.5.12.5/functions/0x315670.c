// 功能：功能未能确认；函数体调用了 FUN_0025a27c。
// rea decompile_all
// name: QV4::QmlListWrapper::create
// address: 0x315670
// body: available
// range: 0x315670-0x3156fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QmlListWrapper::create(QV4::ExecutionEngine*, QQmlListProperty<QObject> const&, int) */

void QV4::QmlListWrapper::create(ExecutionEngine *param_1,QQmlListProperty *param_2,int param_3)

{
  undefined8 uVar1;
  Data *pDVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
  uVar5 = *(undefined8 *)(param_1 + 8);
  pDVar2 = MemoryManager::allocate<QV4::QmlListWrapper>(*(MemoryManager **)(param_1 + 0x18));
  plVar4 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar4 + 1;
  *plVar4 = (long)pDVar2;
  FUN_0025a27c(pDVar2 + 0x18,*(undefined8 *)param_2);
  lVar3 = *plVar4;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(lVar3 + 0x30) = *(undefined8 *)param_2;
  *(undefined8 *)(lVar3 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(lVar3 + 0x48) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(lVar3 + 0x50) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(lVar3 + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(lVar3 + 0x60) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(lVar3 + 0x68) = uVar1;
  *(int *)(*plVar4 + 0x28) = param_3;
  *(undefined8 *)(param_1 + 8) = uVar5;
  return;
}

