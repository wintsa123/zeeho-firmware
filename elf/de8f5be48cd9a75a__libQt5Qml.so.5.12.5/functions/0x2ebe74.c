// 功能：功能未能确认；可见对 QQmlTypeLoader::Blob::isDebugging、QmlIR::Document::Document 的调用。
// rea decompile_all
// name: FUN_002ebe74
// address: 0x2ebe74
// body: available
// range: 0x2ebe74-0x2ec08b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002ebe74(Blob *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  Document *this;
  undefined8 uVar4;
  QSet *pQVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 *local_90;
  QString aQStack_88 [8];
  undefined8 *local_80;
  QQmlError aQStack_78 [8];
  QString aQStack_70 [8];
  undefined8 local_68 [2];
  undefined1 auStack_58 [88];
  
  bVar1 = (bool)QQmlTypeLoader::Blob::isDebugging(param_1);
  this = operator_new(0x160);
  QmlIR::Document::Document(this,bVar1);
  FUN_002f11e4(param_1 + 0xa0,this);
  lVar8 = *(long *)(param_1 + 0xa0);
  QQmlDataBlob::SourceCodeData::sourceTimeStamp();
  uVar4 = *(undefined8 *)(lVar8 + 0xa0);
  *(undefined8 *)(lVar8 + 0xa0) = local_68[0];
  local_68[0] = uVar4;
  QDateTime::~QDateTime((QDateTime *)local_68);
  lVar8 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x10));
  pQVar5 = (QSet *)QV8Engine::illegalNames(*(QV8Engine **)(*(long *)(lVar8 + 0x10) + 0x3f8));
  QmlIR::IRBuilder::IRBuilder((IRBuilder *)local_68,pQVar5);
  local_90 = &QArrayData::shared_null;
  QQmlDataBlob::SourceCodeData::readAll((QString *)(param_1 + 0x88));
  if (*(int *)((long)local_90 + 4) == 0) {
    QQmlDataBlob::finalUrlString();
    cVar2 = QmlIR::IRBuilder::generateFromQml
                      ((IRBuilder *)local_68,aQStack_88,aQStack_70,*(Document **)(param_1 + 0xa0));
    FUN_001be5ec(aQStack_70);
    if (cVar2 == '\0') {
      local_80 = &QListData::shared_null;
      uVar3 = FUN_001c02bc(auStack_58);
      FUN_002ee85c((QList *)&local_80,uVar3);
      plVar6 = (long *)FUN_001b99a4(auStack_58);
      plVar7 = (long *)FUN_001b9ac0(auStack_58);
      for (; plVar6 != plVar7; plVar6 = plVar6 + 1) {
        lVar8 = *plVar6;
        QQmlError::QQmlError(aQStack_78);
        QQmlDataBlob::url();
        QQmlError::setUrl(aQStack_78,(QUrl *)aQStack_70);
        QUrl::~QUrl((QUrl *)aQStack_70);
        QQmlError::setLine(aQStack_78,*(int *)(lVar8 + 0xc));
        QQmlError::setColumn(aQStack_78,*(int *)(lVar8 + 0x10));
        QQmlError::setDescription(aQStack_78,(QString *)(lVar8 + 0x18));
        FUN_0020a5d4((QList *)&local_80,aQStack_78);
        QQmlError::~QQmlError(aQStack_78);
      }
      QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QList *)&local_80);
      FUN_002094b4((QList *)&local_80);
    }
  }
  else {
    cVar2 = '\0';
    QQmlDataBlob::setError((QQmlDataBlob *)param_1,(QString *)&local_90);
  }
  FUN_001be5ec(aQStack_88);
  FUN_001be5ec((QString *)&local_90);
  FUN_001f5f6c((QDateTime *)local_68);
  return cVar2;
}

