// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::isFile 的调用。
// rea decompile_all
// name: QQmlTypeLoader::absoluteFilePath
// address: 0x2e89a0
// body: available
// range: 0x2e89a0-0x2e8d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlTypeLoader::absoluteFilePath(QString const&) */

void QQmlTypeLoader::absoluteFilePath(QString *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  QFileInfo *this;
  undefined8 *puVar4;
  long lVar5;
  char *pcVar6;
  QString *in_x1;
  undefined8 *in_x8;
  undefined1 auVar7 [16];
  QString aQStack_38 [8];
  QString *local_30;
  undefined8 *local_28;
  undefined1 auStack_20 [8];
  QFileInfo aQStack_18 [8];
  undefined8 *local_10 [2];
  
  if (*(int *)(*(long *)in_x1 + 4) == 0) {
    *in_x8 = &QArrayData::shared_null;
    return;
  }
  sVar2 = FUN_001f59b4();
  if (sVar2 == 0x3a) {
    this = (QFileInfo *)local_10;
    QFileInfo::QFileInfo(this,in_x1);
    cVar1 = QFileInfo::isFile();
    if (cVar1 == '\0') {
      *in_x8 = &QArrayData::shared_null;
    }
    else {
      QFileInfo::absoluteFilePath();
    }
LAB_002e8a48:
    QFileInfo::~QFileInfo(this);
  }
  else {
    if ((3 < *(int *)(*(long *)in_x1 + 4)) && (sVar2 = FUN_001f59b4(), sVar2 == 0x3a)) {
      FUN_001d5efc((QString *)local_10,&DAT_0038897a);
      auVar7 = QString::startsWith();
      if ((auVar7._0_8_ & 0xff) != 0) {
        QQmlFile::urlToLocalFileOrQrc((QQmlFile *)in_x1,auVar7._8_8_);
        this = aQStack_18;
        QFileInfo::QFileInfo(this,(QString *)local_10);
        FUN_001be5ec((QString *)local_10);
        cVar1 = QFileInfo::isFile();
        if (cVar1 == '\0') {
          *in_x8 = &QArrayData::shared_null;
        }
        else {
          QFileInfo::absoluteFilePath();
        }
        goto LAB_002e8a48;
      }
    }
    iVar3 = QString::lastIndexOf();
    QString::left((int)in_x1);
    local_30 = param_1;
    QMutex::lock();
    cVar1 = FUN_002f0514(param_1 + 0x48,aQStack_38);
    if (cVar1 == '\0') {
      QDir::QDir((QDir *)local_10,aQStack_38);
      cVar1 = QDir::exists();
      QDir::~QDir((QDir *)local_10);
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
      FUN_002f18a8(param_1 + 0x38,aQStack_38,puVar4,1);
    }
    lVar5 = FUN_002f0548(param_1 + 0x38,aQStack_38);
    if (lVar5 == 0) {
      *in_x8 = &QArrayData::shared_null;
    }
    else {
      local_28 = &QArrayData::shared_null;
      QString::mid((int)in_x1,iVar3 + 1);
      pcVar6 = (char *)FUN_002f0860(lVar5,auStack_20);
      if (pcVar6 == (char *)0x0) {
        cVar1 = QFile::exists(in_x1);
        pcVar6 = operator_new(1);
        *pcVar6 = cVar1;
        FUN_002f1b34(lVar5,auStack_20,pcVar6,1);
      }
      else {
        cVar1 = *pcVar6;
      }
      if (cVar1 != '\0') {
        QString::operator=((QString *)&local_28,in_x1);
      }
      if (((2 < *(int *)((long)local_28 + 4)) &&
          (sVar2 = FUN_001f59b4((QString *)&local_28,0), sVar2 != 0x2f)) &&
         (sVar2 = FUN_001f59b4((QString *)&local_28,1), sVar2 != 0x3a)) {
        QFileInfo::QFileInfo(aQStack_18,(QString *)&local_28);
        QFileInfo::absoluteFilePath();
        puVar4 = local_28;
        local_28 = local_10[0];
        local_10[0] = puVar4;
        FUN_001be5ec(local_10);
        QFileInfo::~QFileInfo(aQStack_18);
      }
      *in_x8 = local_28;
      local_28 = &QArrayData::shared_null;
      FUN_001be5ec(auStack_20);
      FUN_001be5ec((QString *)&local_28);
    }
    FUN_002e3c50(&local_30);
    FUN_001be5ec(aQStack_38);
  }
  return;
}

