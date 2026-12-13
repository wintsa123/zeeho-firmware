// 功能：功能未能确认；可见对 QQmlDataBlob::type、QQmlImports::baseUrl 的调用。
// rea decompile_all
// name: QQmlTypeLoader::Blob::dependencyComplete
// address: 0x2e7974
// body: available
// range: 0x2e7974-0x2e7a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::Blob::dependencyComplete(QQmlDataBlob*) */

void __thiscall QQmlTypeLoader::Blob::dependencyComplete(Blob *this,QQmlDataBlob *param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  undefined8 *local_18;
  QQmlError aQStack_10 [8];
  QQmlDataBlob *local_8;
  
  iVar2 = QQmlDataBlob::type(param_1);
  if (iVar2 == 2) {
    lVar3 = FUN_002e5f24(param_1,this);
    local_18 = &QListData::shared_null;
    pcVar4 = *(code **)(*(long *)this + 0x58);
    local_8 = param_1;
    if (param_1 != (QQmlDataBlob *)0x0) {
      FUN_001c0a20(param_1 + 8);
    }
    cVar1 = (*pcVar4)(this,(QUrl *)&local_8,(QList *)&local_18);
    FUN_002ed714((QUrl *)&local_8);
    if (cVar1 == '\0') {
      FUN_002f0210(aQStack_10,(QList *)&local_18);
      QQmlImports::baseUrl();
      QQmlError::setUrl(aQStack_10,(QUrl *)&local_8);
      QUrl::~QUrl((QUrl *)&local_8);
      QQmlError::setLine(aQStack_10,*(uint *)(lVar3 + 0x14) & 0xfffff);
      QQmlError::setColumn(aQStack_10,*(uint *)(lVar3 + 0x14) >> 0x14);
      FUN_002eec54((QList *)&local_18,aQStack_10);
      QQmlDataBlob::setError((QQmlDataBlob *)this,(QList *)&local_18);
      QQmlError::~QQmlError(aQStack_10);
    }
    FUN_002094b4((QList *)&local_18);
  }
  return;
}

