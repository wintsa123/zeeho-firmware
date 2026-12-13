// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::exists 的调用。
// rea decompile_all
// name: FUN_00121b80
// address: 0x121b80
// body: available
// range: 0x121b80-0x121e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QUrl * FUN_00121b80(QUrl *param_1,undefined8 param_2,QString *param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  QFileInfo aQStack_40 [8];
  undefined1 auStack_38 [8];
  QString aQStack_30 [8];
  QString aQStack_28 [8];
  QStringList aQStack_20 [8];
  long local_18;
  long local_10;
  QChar *local_8;
  
  QFileInfo::QFileInfo(aQStack_40,param_3);
  cVar2 = QFileInfo::exists();
  if (cVar2 == '\0') {
    QUrl::QUrl(param_1);
  }
  else {
    QFileInfo::canonicalPath();
    FUN_001218fc(aQStack_30,auStack_38);
    QFileInfo::fileName();
    if (((DAT_0013a1e0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
      lVar7 = 0;
      QFileSelectorPrivate::platformSelectors();
      while( true ) {
        if ((int)(DAT_0013a1e8[3] - DAT_0013a1e8[2]) <= (int)lVar7) break;
        if (1 < *DAT_0013a1e8) {
          uVar4 = FUN_0011abc0(&DAT_0013a1e8);
          uVar5 = QListData::detach(0x13a1e8);
          uVar6 = FUN_0011abc0(&DAT_0013a1e8);
          FUN_00121858(uVar6,DAT_0013a1e8 + (long)(int)DAT_0013a1e8[3] * 2 + 4,uVar4);
          cVar2 = FUN_0011ab30(uVar5);
          if (cVar2 == '\0') {
            FUN_001218a8(uVar5);
          }
        }
        lVar1 = (int)DAT_0013a1e8[2] + lVar7;
        lVar7 = lVar7 + 1;
        QString::insert(DAT_0013a1e8 + lVar1 * 2 + 4,0,0x2b);
      }
      __cxa_guard_release(&DAT_0013a1e0);
      __cxa_atexit(&LAB_00122234,&DAT_0013a1e8,&PTR_LOOP_0013a150);
    }
    FUN_001209ac(aQStack_20,&DAT_0013a1e8);
    QLocale::QLocale((QLocale *)&local_8);
    QLocale::name();
    QLocale::~QLocale((QLocale *)&local_8);
    if (*(int *)(local_18 + 4) != 0) {
      QString::QString((QString *)&local_10,*(int *)(local_18 + 4) + 1,0);
      local_8 = (QChar *)(local_10 + *(long *)(local_10 + 0x10) + 2);
      *(undefined2 *)(local_10 + *(long *)(local_10 + 0x10)) = 0x2b;
      FUN_00120918((QString *)&local_18,(QLocale *)&local_8);
      FUN_00120ea4(aQStack_20,(QString *)&local_10);
      FUN_0011c3ec((QString *)&local_10);
    }
    FUN_0011c3ec((QString *)&local_18);
    local_8 = (QChar *)((ulong)local_8 & 0xffffffffffff0000);
    QFileSelectorPrivate::selectionHelper(aQStack_30,aQStack_28,aQStack_20,(QChar *)&local_8);
    FUN_00120c3c(aQStack_20);
    FUN_0011c3ec(aQStack_28);
    FUN_0011c3ec(aQStack_30);
    FUN_0011c3ec(auStack_38);
    cVar2 = QString::startsWith((QString *)&local_18,0x3a,1);
    if (cVar2 == '\0') {
      if (*(int *)(local_18 + 4) != 0) {
        param_3 = (QString *)&local_18;
      }
      QUrl::fromLocalFile(param_3);
    }
    else {
      QString::QString((QString *)&local_10,*(int *)(local_18 + 4) + 3,0);
      local_8 = (QChar *)(local_10 + *(long *)(local_10 + 0x10));
      QAbstractConcatenable::appendLatin1To("qrc",3,local_8);
      local_8 = local_8 + 6;
      FUN_00120918((QString *)&local_18,(QLocale *)&local_8);
      QUrl::QUrl(param_1,(QString *)&local_10,0);
      FUN_0011c3ec((QString *)&local_10);
    }
    FUN_0011c3ec((QString *)&local_18);
  }
  QFileInfo::~QFileInfo(aQStack_40);
  return param_1;
}

