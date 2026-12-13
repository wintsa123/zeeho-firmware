// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::exists 的调用。
// rea decompile_all
// name: QQmlTypeLoader::directoryExists
// address: 0x2e8830
// body: available
// range: 0x2e8830-0x2e899f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::directoryExists(QString const&) */

undefined1 __thiscall QQmlTypeLoader::directoryExists(QQmlTypeLoader *this,QString *param_1)

{
  char cVar1;
  undefined1 uVar2;
  short sVar3;
  undefined8 *puVar4;
  long lVar5;
  QString aQStack_18 [8];
  QQmlTypeLoader *local_10;
  QFileInfo aQStack_8 [8];
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    sVar3 = FUN_001f59b4(param_1,0);
    if (sVar3 == 0x3a) {
      QFileInfo::QFileInfo(aQStack_8,param_1);
      cVar1 = QFileInfo::exists();
      uVar2 = 0;
      if (cVar1 != '\0') {
        uVar2 = QFileInfo::isDir();
      }
      QFileInfo::~QFileInfo(aQStack_8);
    }
    else {
      QString::endsWith(param_1,0x2f,1);
      QString::left((int)param_1);
      local_10 = this;
      QMutex::lock();
      cVar1 = FUN_002f0514(this + 0x48,aQStack_18);
      if (cVar1 == '\0') {
        QDir::QDir((QDir *)aQStack_8,aQStack_18);
        cVar1 = QDir::exists();
        QDir::~QDir((QDir *)aQStack_8);
        if (cVar1 == '\0') {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          puVar4 = operator_new(0x20);
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = &QHashData::shared_null;
          puVar4[3] = 100;
        }
        FUN_002f18a8(this + 0x38,aQStack_18,puVar4,1);
      }
      lVar5 = FUN_002f0548(this + 0x38,aQStack_18);
      uVar2 = lVar5 != 0;
      FUN_002e3c50(&local_10);
      FUN_001be5ec(aQStack_18);
    }
  }
  return uVar2;
}

