// 功能：构造 QQmlDelegateModelItemMetaType 对象。
// rea decompile_all
// name: QQmlDelegateModelItemMetaType::QQmlDelegateModelItemMetaType
// address: 0x34a55c
// body: available
// range: 0x34a55c-0x34a5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModelItemMetaType::QQmlDelegateModelItemMetaType(QV4::ExecutionEngine*,
   QQmlDelegateModel*, QStringList const&) */

void __thiscall
QQmlDelegateModelItemMetaType::QQmlDelegateModelItemMetaType
          (QQmlDelegateModelItemMetaType *this,ExecutionEngine *param_1,QQmlDelegateModel *param_2,
          QStringList *param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 1;
  *(undefined ***)this = &PTR__QQmlDelegateModelItemMetaType_003fba38;
  if (param_2 == (QQmlDelegateModel *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_2);
  }
  *(undefined8 *)(this + 0x10) = uVar2;
  *(QQmlDelegateModel **)(this + 0x18) = param_2;
  iVar1 = FUN_001c02bc(param_3);
  *(ExecutionEngine **)(this + 0x28) = param_1;
  *(undefined8 *)(this + 0x30) = 0;
  *(int *)(this + 0x20) = iVar1 + 1;
  FUN_001ba004(this + 0x38,param_3);
  *(undefined8 *)(this + 0x40) = 0;
  return;
}

