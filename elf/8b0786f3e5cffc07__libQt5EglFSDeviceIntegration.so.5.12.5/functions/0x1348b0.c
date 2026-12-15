// 功能：功能未能确认；可见对 qgetenv、QByteArray::toInt 的调用。
// rea decompile_all
// name: FUN_001348b0
// address: 0x1348b0
// body: available
// range: 0x1348b0-0x134dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_001348b0(void)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  QStringList *pQVar4;
  bool abStack_90 [8];
  undefined8 *local_88;
  long local_80;
  long local_78;
  long local_70;
  QString aQStack_68 [8];
  long local_60;
  undefined *local_58;
  undefined *local_50 [2];
  int local_40 [4];
  QVariant *local_30;
  QString *local_28;
  QString *local_20;
  QVariant *local_18;
  undefined8 local_10;
  char *local_8;
  
  qgetenv("KDE_SESSION_VERSION");
  iVar2 = QByteArray::toInt(abStack_90,0);
  if (iVar2 < 4) {
    pvVar3 = (void *)0x0;
  }
  else {
    if (iVar2 == 4) {
      pQVar4 = (QStringList *)&local_88;
      local_88 = &QListData::shared_null;
      qgetenv("KDEHOME");
      FUN_0013207c(&local_80,(QFileInfo *)&local_20);
      FUN_0012c198((QFileInfo *)&local_20);
      if (*(int *)(local_80 + 4) != 0) {
        FUN_0013583c(pQVar4,&local_80);
      }
      qgetenv("KDEDIRS");
      FUN_0013207c(&local_78,(QFileInfo *)&local_20);
      FUN_0012c198((QFileInfo *)&local_20);
      if (*(int *)(local_78 + 4) != 0) {
        QString::split((QFileInfo *)&local_20,&local_78,0x3a,1);
        FUN_0012d824(pQVar4,(QFileInfo *)&local_20);
        FUN_0012d744((QFileInfo *)&local_20);
      }
      QDir::homePath();
      FUN_0013520c((QString *)local_40,&DAT_001b5245);
      local_30 = (QVariant *)&local_58;
      local_28 = (QString *)local_40;
      FUN_00135248((QFileInfo *)&local_20,abStack_90);
      QString::QString((QString *)&local_70,
                       *(int *)(*(long *)local_30 + 4) + *(int *)local_28 + (int)local_20,0);
      local_50[0] = (undefined *)(local_70 + *(long *)(local_70 + 0x10));
      FUN_00135b24((QVariant *)&local_30,local_50);
      FUN_0013235c((ulong)local_20 & 0xffffffff,local_18,local_50);
      FUN_0012c1dc((QVariant *)&local_58);
      QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_70);
      cVar1 = QFileInfo::isDir();
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
      if (cVar1 != '\0') {
        FUN_0013583c(pQVar4,(QString *)&local_70);
      }
      QDir::homePath();
      FUN_0013520c((QVariant *)&local_30,&DAT_001b5245);
      local_20 = (QString *)local_40;
      local_18 = (QVariant *)&local_30;
      FUN_00135b8c(aQStack_68,(QFileInfo *)&local_20);
      FUN_0012c1dc((QString *)local_40);
      QFileInfo::QFileInfo((QFileInfo *)&local_20,aQStack_68);
      cVar1 = QFileInfo::isDir();
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
      if (cVar1 != '\0') {
        FUN_0013583c(pQVar4,aQStack_68);
      }
      FUN_0013520c(local_50,"/etc/kde");
      FUN_00135248((QString *)local_40,abStack_90);
      local_30 = (QVariant *)local_50;
      local_28 = (QString *)local_40;
      FUN_0013520c((QFileInfo *)&local_20,"rc");
      QString::QString((QString *)&local_60,*(int *)local_30 + *(int *)local_28 + (int)local_20,0);
      local_58 = (undefined *)(local_60 + *(long *)(local_60 + 0x10));
      FUN_00135bf0((QVariant *)&local_30,(QVariant *)&local_58);
      FUN_0013235c((ulong)local_20 & 0xffffffff,local_18,(QVariant *)&local_58);
      QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_60);
      cVar1 = QFileInfo::isReadable();
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
      if (cVar1 != '\0') {
        QSettings::QSettings((QSettings *)local_40,(QString *)&local_60,1,0);
        local_20 = (QString *)&DAT_001b5010;
        QSettings::beginGroup((QString *)local_40);
        FUN_0012c1dc((QFileInfo *)&local_20);
        local_58 = &DAT_001b5050;
        local_30 = (QVariant *)0x0;
        local_28 = (QString *)CONCAT44(local_28._4_4_,0x80000000);
        QSettings::value((QString *)local_40,(QVariant *)&local_58);
        QVariant::toStringList();
        FUN_0012d824(pQVar4,local_50);
        FUN_0012d744(local_50);
        QVariant::~QVariant((QVariant *)&local_20);
        QVariant::~QVariant((QVariant *)&local_30);
        FUN_0012c1dc((QVariant *)&local_58);
        QSettings::~QSettings((QSettings *)local_40);
      }
      FUN_0013520c((QString *)local_40,"/etc/kde");
      FUN_00135248((QVariant *)&local_30,abStack_90);
      local_20 = (QString *)local_40;
      local_18 = (QVariant *)&local_30;
      QString::QString((QString *)&local_58,local_40[0] + (int)local_30,0);
      local_50[0] = local_58 + *(long *)(local_58 + 0x10);
      FUN_00135bf0((QFileInfo *)&local_20,local_50);
      QFileInfo::QFileInfo((QFileInfo *)&local_20,(QString *)&local_58);
      cVar1 = QFileInfo::isDir();
      QFileInfo::~QFileInfo((QFileInfo *)&local_20);
      if (cVar1 != '\0') {
        FUN_0013583c(pQVar4,(QVariant *)&local_58);
      }
      QtPrivate::QStringList_removeDuplicates(pQVar4);
      if (*(int *)((long)local_88 + 0xc) == *(int *)(local_88 + 1)) {
        local_20 = (QString *)0x2;
        local_18 = (QVariant *)0x0;
        local_10 = 0;
        pvVar3 = (void *)0x0;
        local_8 = "default";
        QMessageLogger::warning((char *)&local_20,"Unable to determine KDE dirs");
      }
      else {
        pvVar3 = operator_new(0x10);
        FUN_00133ccc(pvVar3,pQVar4,4);
      }
      FUN_0012c1dc((QVariant *)&local_58);
      FUN_0012c1dc((QString *)&local_60);
      FUN_0012c1dc(aQStack_68);
      FUN_0012c1dc((QString *)&local_70);
      FUN_0012c1dc(&local_78);
      FUN_0012c1dc(&local_80);
    }
    else {
      QStandardPaths::standardLocations((QFileInfo *)&local_20,0x10);
      pvVar3 = operator_new(0x10);
      FUN_00133ccc(pvVar3,(QFileInfo *)&local_20,iVar2);
      pQVar4 = (QStringList *)&local_20;
    }
    FUN_0012d744(pQVar4);
  }
  FUN_0012c198(abStack_90);
  return pvVar3;
}

