// 功能：QQmlDataBlob：设置 Error。
// rea decompile_all
// name: QQmlDataBlob::setError
// address: 0x2e7268
// body: available
// range: 0x2e7268-0x2e736f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDataBlob::setError(QVector<QQmlCompileError> const&) */

void __thiscall QQmlDataBlob::setError(QQmlDataBlob *this,QVector *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  undefined8 *local_18;
  QQmlError aQStack_10 [8];
  QUrl aQStack_8 [8];
  
  local_18 = &QListData::shared_null;
  FUN_002ee85c((QList *)&local_18,*(undefined4 *)(*(long *)param_1 + 4));
  lVar3 = *(long *)param_1;
  lVar2 = *(long *)(lVar3 + 0x10);
  iVar1 = *(int *)(lVar3 + 4);
  for (puVar4 = (uint *)(lVar3 + lVar2); puVar4 != (uint *)(lVar3 + lVar2 + (long)iVar1 * 0x10);
      puVar4 = puVar4 + 4) {
    QQmlError::QQmlError(aQStack_10);
    QQmlError::setColumn(aQStack_10,*puVar4 >> 0x14);
    QQmlError::setLine(aQStack_10,*puVar4 & 0xfffff);
    QQmlError::setDescription(aQStack_10,(QString *)(puVar4 + 2));
    url();
    QQmlError::setUrl(aQStack_10,aQStack_8);
    QUrl::~QUrl(aQStack_8);
    FUN_0020a5d4((QList *)&local_18,aQStack_10);
    QQmlError::~QQmlError(aQStack_10);
  }
  setError(this,(QList *)&local_18);
  FUN_002094b4((QList *)&local_18);
  return;
}

