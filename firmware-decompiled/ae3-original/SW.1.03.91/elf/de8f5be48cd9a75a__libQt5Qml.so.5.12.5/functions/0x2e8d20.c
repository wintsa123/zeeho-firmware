// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isFile 的调用。
// rea decompile_all
// name: QQmlTypeLoader::fileExists
// address: 0x2e8d20
// body: available
// range: 0x2e8d20-0x2e8f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::fileExists(QString const&, QString const&) */

undefined1 __thiscall
QQmlTypeLoader::fileExists(QQmlTypeLoader *this,QString *param_1,QString *param_2)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  QFileInfo *this_00;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  QString *extraout_x1;
  QQmlTypeLoader *local_28;
  undefined8 *local_20;
  QString aQStack_18 [8];
  QString *local_10;
  QString *pQStack_8;
  
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    return 0;
  }
  sVar3 = FUN_001f59b4(param_1,0);
  if (sVar3 == 0x3a) {
    local_10 = param_1;
    pQStack_8 = param_2;
    FUN_00239bd0(aQStack_18,&local_10);
    this_00 = (QFileInfo *)&local_20;
    QFileInfo::QFileInfo(this_00,aQStack_18);
    FUN_001be5ec(aQStack_18);
    uVar1 = QFileInfo::isFile();
LAB_002e8da0:
    QFileInfo::~QFileInfo(this_00);
  }
  else {
    this_00 = (QFileInfo *)&local_28;
    if ((3 < *(int *)(*(long *)param_1 + 4)) && (sVar3 = FUN_001f59b4(param_1,3), sVar3 == 0x3a)) {
      FUN_001d5efc(&local_10,&DAT_0038897a);
      cVar2 = QString::startsWith(param_1,local_10,pQStack_8,0);
      if (cVar2 != '\0') {
        local_10 = param_1;
        pQStack_8 = param_2;
        FUN_00239bd0((QQmlFile *)&local_20,&local_10);
        QQmlFile::urlToLocalFileOrQrc((QQmlFile *)&local_20,extraout_x1);
        QFileInfo::QFileInfo(this_00,aQStack_18);
        FUN_001be5ec(aQStack_18);
        FUN_001be5ec((QQmlFile *)&local_20);
        uVar1 = QFileInfo::isFile();
        goto LAB_002e8da0;
      }
    }
    local_28 = this;
    QMutex::lock();
    cVar2 = FUN_002f0514(this + 0x48,param_1);
    if (cVar2 == '\0') {
      QDir::QDir((QDir *)&local_10,param_1);
      cVar2 = QDir::exists();
      QDir::~QDir((QDir *)&local_10);
      if (cVar2 == '\0') {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar4 = operator_new(0x20);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = &QHashData::shared_null;
        puVar4[3] = 100;
      }
      FUN_002f18a8(this + 0x38,param_1,puVar4,1);
    }
    lVar5 = FUN_002f0548(this + 0x38,param_1);
    if (lVar5 == 0) {
      uVar1 = 0;
    }
    else {
      local_20 = &QArrayData::shared_null;
      puVar6 = (undefined1 *)FUN_002f0860(lVar5,param_2);
      if (puVar6 == (undefined1 *)0x0) {
        local_10 = param_1;
        pQStack_8 = param_2;
        FUN_00239bd0(aQStack_18,&local_10);
        uVar1 = QFile::exists(aQStack_18);
        FUN_001be5ec(aQStack_18);
        puVar6 = operator_new(1);
        *puVar6 = uVar1;
        FUN_002f1b34(lVar5,param_2,puVar6,1);
      }
      else {
        uVar1 = *puVar6;
      }
      FUN_001be5ec(&local_20);
    }
    FUN_002e3c50(this_00);
  }
  return uVar1;
}

