// 功能：功能未能确认；可见对 QObject::QObject、QQmlParserStatus::QQmlParserStatus 的调用。
// rea decompile_all
// name: FUN_00119934
// address: 0x119934
// body: available
// range: 0x119934-0x119bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119934(QObject *param_1,QObject *param_2)

{
  QTextStream *this;
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  Connection aCStack_58 [8];
  code *local_50;
  undefined8 uStack_48;
  QTextStream *local_40;
  undefined8 local_38;
  QTextStream *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  QObject::QObject(param_1,param_2);
  QQmlParserStatus::QQmlParserStatus((QQmlParserStatus *)(param_1 + 0x10));
  param_1[0x20] = (QObject)0x0;
  param_1[0x21] = (QObject)0x0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_00136a90;
  *(undefined ***)param_1 = &PTR_LAB_00136a10;
  *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x40) = 0;
  lVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x40))();
  *(long *)(param_1 + 0x40) = lVar2;
  if (lVar2 == 0) {
    if (((DAT_00137770 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
      lVar2 = (**(code **)(*QCoreApplication::self + 8))(QCoreApplication::self,"QApplication");
      if (lVar2 == 0) {
        local_20 = (code *)0x2;
        local_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::critical
                  ((char *)&local_20,
                   "\nERROR: No native %s implementation available.\nQt Labs Platform requires Qt Widgets on this setup.\nAdd \'QT += widgets\' to .pro and create QApplication in main().\n"
                   ,"SystemTrayIcon");
      }
      __cxa_guard_release(&DAT_00137770);
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  lVar2 = FUN_0010bc78();
  if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = FUN_0010bc78();
    local_8 = *(char **)(lVar2 + 8);
    local_20 = (code *)0x2;
    local_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    this = local_40;
    QString::fromUtf8_helper("SystemTrayIcon ->",0x11);
    QTextStream::operator<<(this,(QString *)&local_30);
    FUN_0010d074((QString *)&local_30);
    if (local_40[0x20] != (QTextStream)0x0) {
      QTextStream::operator<<(local_40,' ');
    }
    local_30 = local_40;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    operator<<((QDebug *)&local_50,(QString *)&local_30,*(undefined8 *)(param_1 + 0x40));
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug((QDebug *)&local_40);
  }
  lVar2 = *(long *)(param_1 + 0x40);
  if (lVar2 != 0) {
    local_18 = 0;
    local_30 = (QTextStream *)QPlatformSystemTrayIcon::activated;
    uStack_28 = 0;
    local_20 = FUN_0011ef3c;
    puVar3 = operator_new(0x20);
    *(undefined1 **)(puVar3 + 2) = &LAB_0011a454;
    *(code **)(puVar3 + 4) = local_20;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 6) = local_18;
    QObject::connectImpl
              ((Connection *)&local_40,lVar2,&local_30,param_1,&local_20,puVar3,0,0,
               &QPlatformSystemTrayIcon::staticMetaObject);
    QMetaObject::Connection::~Connection((Connection *)&local_40);
    uVar4 = *(undefined8 *)(param_1 + 0x40);
    local_38 = 0;
    local_50 = QPlatformSystemTrayIcon::messageClicked;
    uStack_48 = 0;
    local_40 = (QTextStream *)FUN_0011ef70;
    puVar3 = operator_new(0x20);
    *(undefined1 **)(puVar3 + 2) = &LAB_0011a4e4;
    *puVar3 = 1;
    *(QTextStream **)(puVar3 + 4) = local_40;
    *(undefined8 *)(puVar3 + 6) = local_38;
    QObject::connectImpl
              (aCStack_58,uVar4,&local_50,param_1,(Connection *)&local_40,puVar3,0,0,
               &QPlatformSystemTrayIcon::staticMetaObject);
    QMetaObject::Connection::~Connection(aCStack_58);
  }
  return;
}

