// 功能：功能未能确认；记录 DashboardMain 日志“MMI dashboard started...”。
// rea decompile_all
// name: FUN_0042fd34
// address: 0x42fd34
// body: available
// range: 0x42fd34-0x42fd37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0042fd34(int param_1,char **param_2)

{
  int iVar1;
  bool bVar2;
  QTextStream *this;
  char cVar3;
  HeartService *this_00;
  void *pvVar4;
  int iStack_74;
  QFontDatabase aQStack_70 [8];
  QTextStream *pQStack_68;
  undefined8 uStack_60;
  QArrayData *pQStack_58;
  QGuiApplication aQStack_50 [16];
  QUrl aQStack_40 [8];
  char *pcStack_38;
  undefined8 uStack_30;
  char *pcStack_28;
  undefined1 **ppuStack_20;
  char *pcStack_18;
  undefined1 *puStack_10;
  char *pcStack_8;
  
  iStack_74 = param_1;
  cVar3 = FUN_005b72a0();
  if (cVar3 == '\0') {
    puts("Error: Program is already running!");
    return 0xffffffff;
  }
  QByteArray::QByteArray((QByteArray *)&ppuStack_20,"qt.qpa.fonts=false",-1);
  qputenv("QT_LOGGING_RULES",(QByteArray *)&ppuStack_20);
  FUN_005b7448((QByteArray *)&ppuStack_20);
  QByteArray::QByteArray((QByteArray *)&ppuStack_20,"1",-1);
  qputenv("QT_QPA_FONTDATABASE_NO FontConfig",(QByteArray *)&ppuStack_20);
  FUN_005b7448((QByteArray *)&ppuStack_20);
  QByteArray::QByteArray((QByteArray *)&ppuStack_20,(char *)0x0,-1);
  qputenv("QT_NO_FT_CACHE",(QByteArray *)&ppuStack_20);
  FUN_005b7448((QByteArray *)&ppuStack_20);
  QByteArray::QByteArray((QByteArray *)&ppuStack_20,"1",-1);
  qputenv("QML_DISABLE_DISTANCE_FIELD",(QByteArray *)&ppuStack_20);
  FUN_005b7448((QByteArray *)&ppuStack_20);
  FUN_005b75b0();
  mmi_log_init("dashboard",1,0x88);
  _mmi_vlog(6,"DashboardMain",0x21,"MMI dashboard started...");
  QGuiApplication::QGuiApplication(aQStack_50,&iStack_74,param_2,0x50c05);
  this_00 = (HeartService *)FUN_005f8398();
  HeartService::startHeart(this_00);
  uStack_60 = QString::fromAscii_helper("qrc:/Style.qml",0xe);
  QUrl::QUrl((QUrl *)&pQStack_58,(QString *)&uStack_60,0);
  cVar3 = QUrl::isRelative();
  if (cVar3 == '\0') {
    QUrl::QUrl(aQStack_40,(QUrl *)&pQStack_58);
    pcStack_38 = "CustomStyle";
    uStack_30 = 1;
    pcStack_28 = "Style";
    QQmlPrivate::qmlregister(5,aQStack_40);
    QUrl::~QUrl(aQStack_40);
  }
  else {
    ppuStack_20 = (undefined1 **)0x2;
    pcStack_18 = (char *)0x0;
    puStack_10 = (undefined1 *)0x0;
    pcStack_8 = "default";
    QMessageLogger::warning((char *)&ppuStack_20,"qmlRegisterSingletonType requires absolute URLs.")
    ;
  }
  QUrl::~QUrl((QUrl *)&pQStack_58);
  QString::~QString((QString *)&uStack_60);
  ppuStack_20 = &puStack_10;
  ppuStack_20 = operator_new(0x11);
  pcStack_18 = (char *)0x10;
  puStack_10 = (undefined1 *)0x10;
  *ppuStack_20 = (undefined1 *)0x62687361645f7471;
  ppuStack_20[1] = (undefined1 *)0x696d6d5f6472616f;
  *(char *)(ppuStack_20 + 2) = '\0';
  mmi::utils::rpcInit((string *)&ppuStack_20,false);
  if (ppuStack_20 != &puStack_10) {
    operator_delete(ppuStack_20);
  }
  pvVar4 = operator_new(0x30);
  FUN_005e60c8(pvVar4,0);
  FUN_005e8f20(pvVar4);
  QFontDatabase::QFontDatabase(aQStack_70);
  ppuStack_20 = (undefined1 **)0x2c00000002;
  pcStack_18 = "../../CfZeehoDashboard/main.cpp";
  puStack_10 = &LAB_006d5898;
  pcStack_8 = "default";
  QMessageLogger::debug();
  this = pQStack_68;
  QString::fromUtf8_helper("defaule font=======",0x13);
  QTextStream::operator<<(this,(QString *)&pQStack_58);
  if (*(int *)pQStack_58 != 0) {
    if (*(int *)pQStack_58 == -1) goto LAB_0042fff8;
    do {
      iVar1 = *(int *)pQStack_58;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(pQStack_58,0x10);
      if (bVar2) {
        *(int *)pQStack_58 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0042fff8;
  }
  QArrayData::deallocate(pQStack_58,2,8);
LAB_0042fff8:
  if (pQStack_68[0x20] != (QTextStream)0x0) {
    QTextStream::operator<<(pQStack_68,' ');
  }
  *(int *)(pQStack_68 + 0x18) = *(int *)(pQStack_68 + 0x18) + 1;
  QFontDatabase::families((QUrl *)&pQStack_58,aQStack_70,0);
  FUN_005b76e8((QString *)&uStack_60,(QDebug *)aQStack_40,(QUrl *)&pQStack_58);
  QDebug::~QDebug((QDebug *)&uStack_60);
  FUN_005b74c8((QUrl *)&pQStack_58);
  QDebug::~QDebug((QDebug *)aQStack_40);
  QDebug::~QDebug((QDebug *)&pQStack_68);
  QGuiApplication::exec();
  FUN_005b7390();
  QGuiApplication::~QGuiApplication(aQStack_50);
  return 0;
}

