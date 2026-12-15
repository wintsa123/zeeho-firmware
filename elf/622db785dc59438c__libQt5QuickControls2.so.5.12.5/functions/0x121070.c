// 功能：功能未能确认；可见对 qgetenv、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00121070
// address: 0x121070
// body: available
// range: 0x121070-0x1214e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121070(byte *param_1,QUrl *param_2)

{
  QString *this;
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined *puVar4;
  QString *pQVar5;
  long lVar6;
  undefined1 extraout_w1;
  undefined1 extraout_w1_00;
  undefined1 uVar7;
  QUrl *extraout_x1;
  QUrl *extraout_x1_00;
  QString *extraout_x1_01;
  undefined *local_48;
  undefined *local_40;
  long local_38;
  QString *local_30;
  void *local_28;
  long local_20;
  undefined4 local_18;
  undefined *local_10 [2];
  
  this = (QString *)(param_1 + 8);
  pQVar5 = (QString *)param_2;
  if (*(int *)(*(long *)(param_1 + 8) + 4) == 0) {
    QString::operator=(this,(QString *)&QGuiApplicationPrivate::styleOverride);
    pQVar5 = (QString *)extraout_x1;
  }
  if (*(int *)(*(long *)(param_1 + 8) + 4) == 0) {
    qgetenv("QT_QUICK_CONTROLS_STYLE");
    FUN_00120878((QByteArray *)local_10,(QString *)&local_20);
    puVar4 = *(undefined **)(param_1 + 8);
    *(undefined **)(param_1 + 8) = local_10[0];
    local_10[0] = puVar4;
    FUN_0011c3ec((QByteArray *)local_10);
    FUN_0011ab7c((QString *)&local_20);
    pQVar5 = (QString *)extraout_x1_00;
  }
  if (*(int *)(*(long *)(param_1 + 0x10) + 4) == 0) {
    qgetenv("QT_QUICK_CONTROLS_FALLBACK_STYLE");
    FUN_00120878((QString *)&local_20,&local_30);
    QByteArray::QByteArray((QByteArray *)local_10,"QT_QUICK_CONTROLS_FALLBACK_STYLE",-1);
    QString::operator=((QString *)(param_1 + 0x10),(QString *)&local_20);
    QByteArray::operator=((QByteArray *)(param_1 + 0x18),(QByteArray *)local_10);
    FUN_0011ab7c((QByteArray *)local_10);
    FUN_0011c3ec((QString *)&local_20);
    FUN_0011ab7c(&local_30);
    pQVar5 = extraout_x1_01;
  }
  if ((*(int *)(*(long *)(param_1 + 8) + 4) == 0) || (*(int *)(*(long *)(param_1 + 0x10) + 4) == 0))
  {
    local_10[0] = &DAT_00124cb8;
    QQuickStylePrivate::settings((QQuickStylePrivate *)local_10,pQVar5);
    FUN_0011c3ec((QByteArray *)local_10);
    if (local_30 != (QString *)0x0) {
      if (*(int *)(*(long *)(param_1 + 8) + 4) == 0) {
        local_40 = &DAT_00124c90;
        local_18 = 0x80000000;
        local_20 = 0;
        QSettings::value(local_30,(QVariant *)&local_40);
        QVariant::toString();
        lVar6 = *(long *)(param_1 + 8);
        *(long *)(param_1 + 8) = local_38;
        local_38 = lVar6;
        FUN_0011c3ec((QString *)&local_38);
        QVariant::~QVariant((QVariant *)local_10);
        QVariant::~QVariant((QVariant *)&local_20);
        FUN_0011c3ec((QVariant *)&local_40);
      }
      if (*(int *)(*(long *)(param_1 + 0x10) + 4) == 0) {
        local_48 = &DAT_00124c58;
        local_18 = 0x80000000;
        local_20 = 0;
        QSettings::value(local_30,(QVariant *)&local_48);
        QVariant::toString();
        QByteArray::QByteArray((QByteArray *)&local_38,":/qtquickcontrols2.conf",-1);
        QString::operator=((QString *)(param_1 + 0x10),(QString *)&local_40);
        QByteArray::operator=((QByteArray *)(param_1 + 0x18),(QByteArray *)&local_38);
        FUN_0011ab7c((QString *)&local_38);
        FUN_0011c3ec((QVariant *)&local_40);
        QVariant::~QVariant((QVariant *)local_10);
        QVariant::~QVariant((QVariant *)&local_20);
        FUN_0011c3ec((QVariant *)&local_48);
      }
    }
    if (local_28 != (void *)0x0) {
      cVar1 = FUN_00120a38((long)local_28 + 4);
      if (cVar1 == '\0') {
        (**(code **)((long)local_28 + 8))(local_28);
      }
      cVar1 = FUN_00120a38(local_28);
      if (cVar1 == '\0') {
        operator_delete(local_28);
      }
    }
  }
  FUN_00120a54((QString *)&local_20,param_1);
  QFileInfo::QFileInfo((QFileInfo *)local_10,(QString *)&local_20);
  QFileInfo::path();
  QFileInfo::~QFileInfo((QFileInfo *)local_10);
  FUN_0011c3ec((QString *)&local_20);
  FUN_00120c78((QString *)&local_38,(QVariant *)&local_40,this);
  if (*(int *)(local_38 + 4) != 0) {
    QString::operator=(this,(QString *)&local_38);
    param_1[1] = 1;
  }
  iVar3 = QString::indexOf(this,0x2f,0,1);
  *param_1 = iVar3 != -1;
  cVar1 = QUrl::isValid();
  uVar7 = extraout_w1;
  if (cVar1 != '\0') {
    QQmlFile::urlToLocalFileOrQrc(param_2);
    FUN_00120c78((QByteArray *)local_10,(QString *)&local_20,this);
    if (*(int *)(local_10[0] + 4) != 0) {
      QString::operator=(this,(QString *)local_10);
      param_1[1] = 1;
    }
    FUN_0011c3ec((QByteArray *)local_10);
    FUN_0011c3ec((QString *)&local_20);
    uVar7 = extraout_w1_00;
  }
  if (QCoreApplication::self != 0) {
    if (*param_1 == 0) {
      QQuickStylePrivate::stylePaths((QQuickStylePrivate *)0x0,(bool)uVar7);
      pQVar5 = (QString *)FUN_0011abc0(&local_30);
      iVar3 = *(int *)(local_30 + 0xc);
      while (pQVar5 != local_30 + (long)iVar3 * 8 + 0x10) {
        FUN_00120c78((QString *)&local_20,pQVar5,this);
        pQVar5 = pQVar5 + 8;
        if (*(int *)(local_20 + 4) != 0) {
          QQmlFile::urlToLocalFileOrQrc(param_2);
          bVar2 = QString::startsWith((QString *)&local_20,(QByteArray *)local_10,1);
          *param_1 = bVar2 ^ 1;
          FUN_0011c3ec((QByteArray *)local_10);
          QString::operator=(this,(QString *)&local_20);
          param_1[1] = 1;
          FUN_0011c3ec((QString *)&local_20);
          break;
        }
        FUN_0011c3ec((QString *)&local_20);
      }
      FUN_00120c3c(&local_30);
    }
    param_1[1] = 1;
  }
  FUN_0011c3ec((QString *)&local_38);
  FUN_0011c3ec((QVariant *)&local_40);
  return;
}

