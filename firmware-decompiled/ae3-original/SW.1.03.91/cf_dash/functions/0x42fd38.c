// 功能：启动仪表图形应用，注册 QML 资源并进入 Qt 事件循环。
// rea decompile_all
// name: main
// address: 0x42fd38
// body: available
// range: 0x42fd38-0x4300e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 main(int param_1,char **param_2)

{
  int iVar1;
  bool bVar2;
  QTextStream *this;
  char cVar3;
  HeartService *this_00;
  void *pvVar4;
  int local_74;
  QFontDatabase aQStack_70 [8];
  QTextStream *local_68;
  undefined8 local_60;
  QArrayData *local_58;
  QGuiApplication aQStack_50 [16];
  QUrl local_40 [8];
  char *local_38;
  undefined8 uStack_30;
  char *local_28;
  undefined1 **local_20;
  char *pcStack_18;
  undefined1 *local_10;
  char *pcStack_8;
  
  local_74 = param_1;
  cVar3 = FUN_005b72a0();
  if (cVar3 == '\0') {
    puts("Error: Program is already running!");
    return 0xffffffff;
  }
  QByteArray::QByteArray((QByteArray *)&local_20,"qt.qpa.fonts=false",-1);
                    /* try { // try from 0042fd84 to 0042fd87 has its CatchHandler @ 004300fc */
  qputenv("QT_LOGGING_RULES",(QByteArray *)&local_20);
  FUN_005b7448((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,"1",-1);
                    /* try { // try from 0042fdb4 to 0042fdb7 has its CatchHandler @ 004300e4 */
  qputenv("QT_QPA_FONTDATABASE_NO FontConfig",(QByteArray *)&local_20);
  FUN_005b7448((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,(char *)0x0,-1);
                    /* try { // try from 0042fddc to 0042fddf has its CatchHandler @ 00430150 */
  qputenv("QT_NO_FT_CACHE",(QByteArray *)&local_20);
  FUN_005b7448((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,"1",-1);
                    /* try { // try from 0042fe04 to 0042fe07 has its CatchHandler @ 0043013c */
  qputenv("QML_DISABLE_DISTANCE_FIELD",(QByteArray *)&local_20);
  FUN_005b7448((QByteArray *)&local_20);
  FUN_005b75b0();
  mmi_log_init("dashboard",1,0x88);
  _mmi_vlog(6,"DashboardMain",0x21,"MMI dashboard started...");
  QGuiApplication::QGuiApplication(aQStack_50,&local_74,param_2,0x50c05);
                    /* try { // try from 0042fe64 to 0042fe7b has its CatchHandler @ 004301c4 */
  this_00 = (HeartService *)FUN_005f8398();
  HeartService::startHeart(this_00);
  local_60 = QString::fromAscii_helper("qrc:/Style.qml",0xe);
                    /* try { // try from 0042fe94 to 0042fe97 has its CatchHandler @ 004301bc */
  QUrl::QUrl((QUrl *)&local_58,(QString *)&local_60,0);
                    /* try { // try from 0042fe9c to 0042feb7 has its CatchHandler @ 004301b4 */
  cVar3 = QUrl::isRelative();
  if (cVar3 == '\0') {
    QUrl::QUrl(local_40,(QUrl *)&local_58);
    local_38 = "CustomStyle";
    uStack_30 = 1;
    local_28 = "Style";
                    /* try { // try from 0042fedc to 0042fedf has its CatchHandler @ 00430194 */
    QQmlPrivate::qmlregister(5,local_40);
    QUrl::~QUrl(local_40);
  }
  else {
    local_20 = (undefined1 **)0x2;
    pcStack_18 = (char *)0x0;
    local_10 = (undefined1 *)0x0;
    pcStack_8 = "default";
                    /* try { // try from 004300dc to 004300df has its CatchHandler @ 004301b4 */
    QMessageLogger::warning((char *)&local_20,"qmlRegisterSingletonType requires absolute URLs.");
  }
  QUrl::~QUrl((QUrl *)&local_58);
  QString::~QString((QString *)&local_60);
  local_20 = &local_10;
                    /* try { // try from 0042ff04 to 0042ff07 has its CatchHandler @ 004301c4 */
  local_20 = operator_new(0x11);
  pcStack_18 = (char *)0x10;
  local_10 = (undefined1 *)0x10;
  *local_20 = (undefined1 *)0x62687361645f7471;
  local_20[1] = (undefined1 *)0x696d6d5f6472616f;
  *(char *)(local_20 + 2) = '\0';
                    /* try { // try from 0042ff34 to 0042ff37 has its CatchHandler @ 00430154 */
  mmi::utils::rpcInit((string *)&local_20,false);
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0042ff50 to 0042ff53 has its CatchHandler @ 004301c4 */
  pvVar4 = operator_new(0x30);
                    /* try { // try from 0042ff5c to 0042ff5f has its CatchHandler @ 00430180 */
  FUN_005e60c8(pvVar4,0);
                    /* try { // try from 0042ff64 to 0042ffab has its CatchHandler @ 004301c4 */
  FUN_005e8f20(pvVar4);
  QFontDatabase::QFontDatabase(aQStack_70);
  local_20 = (undefined1 **)0x2c00000002;
  pcStack_18 = "../../CfZeehoDashboard/main.cpp";
  local_10 = &LAB_006d5898;
  pcStack_8 = "default";
  QMessageLogger::debug();
  this = local_68;
                    /* try { // try from 0042ffc0 to 0042ffc3 has its CatchHandler @ 00430178 */
  QString::fromUtf8_helper("defaule font=======",0x13);
                    /* try { // try from 0042ffcc to 0042ffcf has its CatchHandler @ 00430140 */
  QTextStream::operator<<(this,(QString *)&local_58);
  if (*(int *)local_58 != 0) {
    if (*(int *)local_58 == -1) goto LAB_0042fff8;
    do {
      iVar1 = *(int *)local_58;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_58,0x10);
      if (bVar2) {
        *(int *)local_58 = iVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar1 + -1 != 0) goto LAB_0042fff8;
  }
  QArrayData::deallocate(local_58,2,8);
LAB_0042fff8:
  if (local_68[0x20] != (QTextStream)0x0) {
                    /* try { // try from 0043009c to 0043009f has its CatchHandler @ 00430178 */
    QTextStream::operator<<(local_68,' ');
  }
  *(int *)(local_68 + 0x18) = *(int *)(local_68 + 0x18) + 1;
                    /* try { // try from 00430020 to 00430023 has its CatchHandler @ 00430130 */
  QFontDatabase::families((QUrl *)&local_58,aQStack_70,0);
                    /* try { // try from 00430034 to 00430037 has its CatchHandler @ 00430104 */
  FUN_005b76e8((QString *)&local_60,(QDebug *)local_40,(QUrl *)&local_58);
  QDebug::~QDebug((QDebug *)&local_60);
  FUN_005b74c8((QUrl *)&local_58);
  QDebug::~QDebug((QDebug *)local_40);
  QDebug::~QDebug((QDebug *)&local_68);
                    /* try { // try from 00430058 to 0043005f has its CatchHandler @ 004301c4 */
  QGuiApplication::exec();
  FUN_005b7390();
  QGuiApplication::~QGuiApplication(aQStack_50);
  return 0;
}

