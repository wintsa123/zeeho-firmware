// 功能：功能未能确认；可见对 QMessageLogger::warning、QDebug 的调用。
// rea decompile_all
// name: QQuickStyle::availableStyles
// address: 0x1202ec
// body: available
// range: 0x1202ec-0x120523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStyle::availableStyles() */

void QQuickStyle::availableStyles(void)

{
  Data *pDVar1;
  QFileInfo *pQVar2;
  int iVar3;
  char cVar4;
  QString *pQVar5;
  Data *pDVar6;
  bool in_w1;
  QStringList *in_x8;
  QFileInfo *this;
  ulong unaff_x26;
  ulong unaff_x27;
  long local_30;
  Data *local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  *(undefined8 **)in_x8 = &QListData::shared_null;
  if (QCoreApplication::self == 0) {
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    FUN_00120b94((QDebug *)&local_28,
                 "ERROR: QQuickStyle::availableStyles() must be called after creating an instance of QGuiApplication."
                );
    QDebug::~QDebug((QDebug *)&local_28);
  }
  else {
    QQuickStylePrivate::stylePaths((QQuickStylePrivate *)0x0,in_w1);
    pQVar5 = (QString *)FUN_0011abc0(&local_30);
    iVar3 = *(int *)(local_30 + 0xc);
    for (; (QString *)(local_30 + 0x10 + (long)iVar3 * 8) != pQVar5; pQVar5 = pQVar5 + 8) {
      QDir::QDir((QDir *)&local_20,pQVar5);
      QDir::entryInfoList(&local_28,(QDir *)&local_20,0x6001,0xffffffff);
      QDir::~QDir((QDir *)&local_20);
      pDVar6 = (Data *)FUN_0011abc0(&local_28);
      pDVar1 = local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10;
      for (; pDVar1 != pDVar6; pDVar6 = pDVar6 + 8) {
        QFileInfo::fileName();
        unaff_x26 = unaff_x26 & 0xffffffff00000000 | 5;
        cVar4 = QString::endsWith((QDir *)&local_20,unaff_x26,".dSYM",1);
        if (cVar4 == '\0') {
          unaff_x27 = unaff_x27 & 0xffffffff00000000 | 8;
          cVar4 = QString::operator==((QString *)&local_20,unaff_x27,"designer");
          if (cVar4 == '\0') {
            FUN_00120ea4();
          }
        }
        FUN_0011c3ec((QDir *)&local_20);
      }
      cVar4 = FUN_0011ab30(local_28);
      pDVar6 = local_28;
      if (cVar4 == '\0') {
        pQVar2 = (QFileInfo *)(local_28 + (long)*(int *)(local_28 + 8) * 8 + 0x10);
        this = (QFileInfo *)(local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10);
        while (pQVar2 != this) {
          this = this + -8;
          QFileInfo::~QFileInfo(this);
        }
        QListData::dispose(pDVar6);
      }
    }
    local_20 = &DAT_00124f90;
    FUN_00120f18();
    FUN_0011c3ec((QDir *)&local_20);
    QtPrivate::QStringList_removeDuplicates(in_x8);
    FUN_00120c3c(&local_30);
  }
  return;
}

