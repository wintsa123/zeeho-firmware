// 功能：功能未能确认；可见对 QQmlDataBlob::allDependenciesDone、QHashData::firstNode 的调用。
// rea decompile_all
// name: FUN_002e9d00
// address: 0x2e9d00
// body: available
// range: 0x2e9d00-0x2e9ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e9d00(QQmlDataBlob *param_1)

{
  int iVar1;
  Node *pNVar2;
  Node *pNVar3;
  long lVar4;
  QHashData *this;
  QHashData *this_00;
  undefined8 *local_28;
  QQmlError aQStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  QString aQStack_8 [8];
  
  QQmlDataBlob::allDependenciesDone(param_1);
  if (((byte)param_1[0xd0] & 1) == 0) {
    this = *(QHashData **)(param_1 + 0x70);
    local_28 = &QListData::shared_null;
    for (pNVar2 = (Node *)QHashData::firstNode(this); this != (QHashData *)pNVar2;
        pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
      if (*(int *)(pNVar2 + 0x18) == 0) {
        this_00 = *(QHashData **)(param_1 + 0x70);
        for (pNVar3 = (Node *)QHashData::firstNode(this_00); this_00 != (QHashData *)pNVar3;
            pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
          lVar4 = *(long *)(pNVar3 + 0x10);
          QQmlError::QQmlError(aQStack_20);
          FUN_002ed6cc(auStack_18,"module \"%1\" is not installed",0,0xffffffff);
          (**(code **)(*(long *)param_1 + 0x68))(auStack_10,param_1,*(undefined4 *)(lVar4 + 4));
          QString::arg(aQStack_8,auStack_18,auStack_10,0,0x20);
          QQmlError::setDescription(aQStack_20,aQStack_8);
          FUN_001be5ec(aQStack_8);
          FUN_001be5ec(auStack_10);
          FUN_001be5ec(auStack_18);
          QQmlImports::baseUrl();
          QQmlError::setUrl(aQStack_20,(QUrl *)aQStack_8);
          QUrl::~QUrl((QUrl *)aQStack_8);
          QQmlError::setLine(aQStack_20,*(uint *)(lVar4 + 0x14) & 0xfffff);
          QQmlError::setColumn(aQStack_20,*(uint *)(lVar4 + 0x14) >> 0x14);
          FUN_002eec54(&local_28,aQStack_20);
          QQmlError::~QQmlError(aQStack_20);
        }
      }
    }
    iVar1 = FUN_001c02bc((QList *)&local_28);
    if (iVar1 == 0) {
      FUN_002e963c(param_1);
      param_1[0xd0] = (QQmlDataBlob)((byte)param_1[0xd0] | 1);
    }
    else {
      QQmlDataBlob::setError(param_1,(QList *)&local_28);
    }
    FUN_002094b4((QList *)&local_28);
  }
  return;
}

