// 功能：功能未能确认；可见对 QQmlTypeLoader::engine、QQmlDataBlob::setError 的调用。
// rea decompile_all
// name: FUN_002e742c
// address: 0x2e742c
// body: available
// range: 0x2e742c-0x2e7667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e742c(QQmlDataBlob *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  CompilationUnit *pCVar5;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [72];
  
  if ((*(long *)(param_1 + 0xa0) == 0) ||
     (lVar3 = *(long *)(*(long *)(param_1 + 0xa0) + 0x158), lVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(uint *)(*(long *)(lVar3 + 0x28) + 0x6c) >> 5 & 1;
  }
  lVar3 = QQmlTypeLoader::engine(*(QQmlTypeLoader **)(param_1 + 0x10));
  FUN_002050f8(auStack_50,*(undefined8 *)(lVar3 + 8),param_1,*(undefined8 *)(param_1 + 0xa0),param_2
               ,param_3,param_4);
  FUN_00208b74((QUrl *)&local_70,auStack_50);
  FUN_002ed77c(param_1 + 0xd8,(QUrl *)&local_70);
  FUN_001d757c((QUrl *)&local_70);
  if (*(long *)(param_1 + 0xd8) == 0) {
    FUN_0024fed8((QUrl *)&local_70,auStack_48);
    QQmlDataBlob::setError(param_1,(QList *)&local_70);
    FUN_002094b4((QUrl *)&local_70);
  }
  else {
    cVar1 = FUN_002e5408();
    if ((((cVar1 == '\0') || (cVar1 = FUN_002e54a8(), cVar1 != '\0')) &&
        (*(char *)(*(long *)(param_1 + 0xa0) + 0xac) == '\0')) && (uVar4 == 0)) {
      pCVar5 = *(CompilationUnit **)(param_1 + 0xd8);
      local_88 = &QArrayData::shared_null;
      QQmlDataBlob::url();
      cVar1 = QV4::CompiledData::CompilationUnit::saveToDisk
                        (pCVar5,(QUrl *)&local_70,(QString *)&local_88);
      QUrl::~QUrl((QUrl *)&local_70);
      if (cVar1 == '\0') {
        lVar3 = FUN_002e4014();
        cVar1 = FUN_002ee36c(lVar3 + 0x10);
        if (cVar1 != '\0') {
          lVar3 = FUN_002e4014();
          uStack_58 = *(undefined8 *)(lVar3 + 8);
          local_70 = 2;
          uStack_68 = 0;
          local_60 = 0;
          QMessageLogger::debug();
          uVar2 = FUN_001b8980((QDebug *)&local_80,"Error saving cached version of");
          local_78 = *(undefined8 *)(*(long *)(param_1 + 0xd8) + 0xf8);
          FUN_001b9930();
          uVar2 = FUN_001d5f84(uVar2,&local_78);
          uVar2 = FUN_001b8980(uVar2,"to disk:");
          FUN_001d5f84(uVar2,(QString *)&local_88);
          FUN_001be5ec(&local_78);
          QDebug::~QDebug((QDebug *)&local_80);
        }
      }
      else {
        local_80 = &QArrayData::shared_null;
        pCVar5 = *(CompilationUnit **)(param_1 + 0xd8);
        QQmlDataBlob::url();
        QQmlDataBlob::SourceCodeData::sourceTimeStamp();
        QV4::CompiledData::CompilationUnit::loadFromDisk
                  (pCVar5,(QUrl *)&local_78,(QDateTime *)&local_70,(QString *)&local_80);
        QDateTime::~QDateTime((QDateTime *)&local_70);
        QUrl::~QUrl((QUrl *)&local_78);
        FUN_001be5ec((QString *)&local_80);
      }
      FUN_001be5ec((QString *)&local_88);
    }
  }
  FUN_002ee3e4(auStack_50);
  return;
}

