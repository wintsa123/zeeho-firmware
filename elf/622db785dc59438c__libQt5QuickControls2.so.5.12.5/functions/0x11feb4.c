// 功能：功能未能确认；可见对 QString::endsWith、QString::chop 的调用。
// rea decompile_all
// name: QQuickStylePrivate::stylePaths
// address: 0x11feb4
// body: available
// range: 0x11feb4-0x1202eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickStylePrivate::stylePaths(bool) */

void __thiscall QQuickStylePrivate::stylePaths(QQuickStylePrivate *this,bool param_1)

{
  QString *pQVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  QString *pQVar8;
  ulong uVar9;
  QStringList *in_x8;
  int iVar10;
  ulong uVar11;
  undefined *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  *(undefined8 **)in_x8 = &QListData::shared_null;
  if (((ulong)this & 0xff) != 0) {
    FUN_0011f0b4();
    FUN_001214e4(&local_8);
    cVar3 = QString::endsWith(&local_8,0x2f,1);
    if (cVar3 != '\0') {
      QString::chop((int)&local_8);
    }
    if (*(int *)((long)local_8 + 4) != 0) {
      FUN_00120ea4();
    }
    FUN_0011c3ec(&local_8);
  }
  cVar3 = qEnvironmentVariableIsEmpty("QT_QUICK_CONTROLS_STYLE_PATH");
  if (cVar3 == '\0') {
    qgetenv("QT_QUICK_CONTROLS_STYLE_PATH");
    FUN_00120878(&local_20,&local_8);
    uVar11 = 0;
    FUN_0011ab7c(&local_8);
    local_18 = &QListData::shared_null;
    do {
      uVar9 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
      local_10 = &QArrayData::shared_null;
      iVar10 = (int)uVar11;
      if (*(short *)(local_20 + uVar9 + *(long *)(local_20 + 0x10)) == 0x3a) {
        if (*(short *)(local_20 + uVar9 + *(long *)(local_20 + 0x10) + 2) == 0x3a) {
          uVar4 = QString::indexOf(&local_20,0x3a,iVar10 + 2,1);
        }
        else {
          uVar4 = QString::indexOf(&local_20,0x3a,iVar10 + 1,1);
          if (iVar10 == 0) {
            iVar10 = 0;
            goto LAB_00120024;
          }
        }
        iVar10 = iVar10 + 1;
      }
      else {
        uVar4 = QString::indexOf(&local_20,0x3a,uVar11,1);
      }
LAB_00120024:
      QString::mid((int)&local_20,iVar10);
      puVar2 = local_10;
      local_10 = local_8;
      local_8 = puVar2;
      FUN_0011c3ec(&local_8);
      FUN_00120ea4(&local_18,(QByteArray *)&local_10);
      FUN_0011c3ec((QByteArray *)&local_10);
    } while ((uVar4 != 0xffffffff) &&
            (uVar11 = (ulong)uVar4, (int)uVar4 < *(int *)(local_20 + 4) + -1));
    FUN_00120f8c();
    FUN_00120c3c(&local_18);
    FUN_0011c3ec(&local_20);
  }
  FUN_0011f0b4();
  FUN_00120f8c();
  QByteArray::QByteArray((QByteArray *)&local_10,"QT_QUICK_CONTROLS_STYLE_PATH",-1);
  FUN_0011fcfc(&local_8,(QByteArray *)&local_10);
  FUN_00120f8c();
  FUN_00120c3c(&local_8);
  FUN_0011ab7c((QByteArray *)&local_10);
  local_20 = &DAT_00124f00;
  local_18 = &QListData::shared_null;
  if (QListData::shared_null._4_4_ < 3) {
    cVar3 = FUN_0011ab6c();
    iVar10 = (int)&local_18;
    if (cVar3 == '\0') {
      QListData::realloc(iVar10);
    }
    else {
      uVar5 = FUN_0011abc0(&local_18);
      uVar6 = QListData::detach(iVar10);
      uVar7 = FUN_0011abc0(&local_18);
      FUN_0011f170(uVar7,local_18 + (long)*(int *)((long)local_18 + 0xc) + 2,uVar5);
      cVar3 = FUN_0011ab30(uVar6);
      if (cVar3 == '\0') {
        FUN_0011f474(uVar6);
      }
    }
  }
  QLibraryInfo::location(&local_8,8);
  FUN_00120ea4(&local_18,&local_8);
  FUN_0011c3ec(&local_8);
  QByteArray::QByteArray((QByteArray *)&local_10,"QML2_IMPORT_PATH",-1);
  FUN_0011fcfc(&local_8,(QByteArray *)&local_10);
  FUN_00120f8c(&local_18,&local_8);
  FUN_00120c3c(&local_8);
  FUN_0011ab7c((QByteArray *)&local_10);
  local_8 = (undefined8 *)&DAT_00124f40;
  FUN_00120ea4(&local_18,&local_8);
  FUN_0011c3ec(&local_8);
  QCoreApplication::applicationDirPath();
  FUN_00120ea4(&local_18,&local_8);
  FUN_0011c3ec(&local_8);
  pQVar8 = (QString *)FUN_0011abc0(&local_18);
  pQVar1 = (QString *)(local_18 + (long)*(int *)((long)local_18 + 0xc) + 2);
  for (; pQVar8 != pQVar1; pQVar8 = pQVar8 + 8) {
    QDir::QDir((QDir *)&local_10,pQVar8);
    cVar3 = QDir::cd((QString *)&local_10);
    if (cVar3 != '\0') {
      QDir::absolutePath();
      FUN_00120ea4();
      FUN_0011c3ec(&local_8);
    }
    QDir::~QDir((QDir *)&local_10);
  }
  QtPrivate::QStringList_removeDuplicates(in_x8);
  FUN_00120c3c(&local_18);
  FUN_0011c3ec(&local_20);
  return;
}

