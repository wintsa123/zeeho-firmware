// 功能：功能未能确认；可见对 QFile::exists、QDir::toNativeSeparators 的调用。
// rea decompile_all
// name: QPlatformFontDatabase::populateFontDatabase
// address: 0x2d42e0
// body: available
// range: 0x2d42e0-0x2d4573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformFontDatabase::populateFontDatabase() */

void __thiscall QPlatformFontDatabase::populateFontDatabase(QPlatformFontDatabase *this)

{
  char cVar1;
  int iVar2;
  QChar *pQVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  QString aQStack_40 [8];
  QDir aQStack_38 [8];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  (**(code **)(*(long *)this + 0x60))(aQStack_40);
  cVar1 = QFile::exists(aQStack_40);
  if (cVar1 == '\0') {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QDir::toNativeSeparators(aQStack_40);
    if (local_30 == &QArrayData::shared_null) {
      pQVar3 = (QChar *)0x0;
    }
    else {
      pQVar3 = (QChar *)((long)local_30 + local_30[2]);
    }
    QString::toLocal8Bit_helper(pQVar3,*(int *)((long)local_30 + 4));
    QMessageLogger::warning
              ((char *)&local_20,
               "QFontDatabase: Cannot find font directory \'%s\' - is Qt installed correctly?",
               (long)local_28 + local_28[2]);
    FUN_002016dc((QString *)&local_28);
    FUN_001f37ac(&local_30);
  }
  else {
    QDir::QDir(aQStack_38,aQStack_40);
    local_28 = &QListData::shared_null;
    local_20 = (undefined8 *)QString::fromLatin1_helper("*.qpf2",6);
    cVar1 = FUN_001f4c20(local_28);
    puVar4 = local_20;
    if (cVar1 == '\0') {
      FUN_001f36c8(local_20);
      puVar5 = (undefined8 *)QListData::append();
      *puVar5 = puVar4;
    }
    else {
      puVar4 = (undefined8 *)FUN_001f38e8((QString *)&local_28,0x7fffffff,1);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = local_20;
        FUN_001f36c8();
      }
    }
    QDir::setNameFilters((QStringList *)aQStack_38);
    FUN_001f37ac((QFile *)&local_20);
    FUN_001fdc70((QString *)&local_28);
    QDir::refresh();
    for (iVar6 = 0; iVar2 = QDir::count(), iVar6 < iVar2; iVar6 = iVar6 + 1) {
      QDir::operator[]((int)aQStack_38);
      QDir::absoluteFilePath((QString *)aQStack_38);
      if (local_20 == &QArrayData::shared_null) {
        pQVar3 = (QChar *)0x0;
      }
      else {
        pQVar3 = (QChar *)((long)local_20 + local_20[2]);
      }
      QString::toLocal8Bit_helper(pQVar3,*(int *)((long)local_20 + 4));
      FUN_001f37ac((QFile *)&local_20);
      FUN_001f37ac((QString *)&local_28);
      FUN_0020d97c((QString *)&local_28,&local_30);
      QFile::QFile((QFile *)&local_20,(QString *)&local_28);
      FUN_001f37ac((QString *)&local_28);
      cVar1 = QFile::open((QFile *)&local_20,1);
      if (cVar1 != '\0') {
        QIODevice::readAll();
        puVar4 = operator_new(8);
        *puVar4 = local_28;
        FUN_001f36c8();
        registerQPF2Font((QByteArray *)&local_28,puVar4);
        FUN_002016dc((QString *)&local_28);
      }
      QFile::~QFile((QFile *)&local_20);
      FUN_002016dc(&local_30);
    }
    QDir::~QDir(aQStack_38);
  }
  FUN_001f37ac(aQStack_40);
  return;
}

