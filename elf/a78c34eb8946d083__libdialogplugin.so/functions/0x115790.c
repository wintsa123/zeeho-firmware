// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_00115790
// address: 0x115790
// body: available
// range: 0x115790-0x115d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115790(long param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  QString *pQVar6;
  QDir aQStack_50 [8];
  QDir aQStack_48 [8];
  QUrl aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x10))
                    (QGuiApplicationPrivate::platform_integration,7);
  lVar4 = FUN_00110d98();
  cVar2 = FUN_00110524(lVar4 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = FUN_00110d98();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar5 = FUN_00110344(aQStack_28,param_2);
    uVar5 = FUN_00110344(uVar5,"can use top-level windows?");
    FUN_00111b00(uVar5,uVar3);
    QDebug::~QDebug(aQStack_28);
  }
  QQmlExtensionPlugin::baseUrl();
  QUrl::toLocalFile();
  QDir::QDir(aQStack_50,(QString *)&local_20);
  FUN_0010ba84((QString *)&local_20);
  QUrl::~QUrl((QUrl *)aQStack_28);
  QQmlExtensionPlugin::baseUrl();
  QUrl::toLocalFile();
  QDir::QDir(aQStack_48,(QString *)&local_20);
  FUN_0010ba84((QString *)&local_20);
  QUrl::~QUrl((QUrl *)aQStack_28);
  FUN_0010ba24((QString *)&local_20,"../PrivateWidgets");
  QDir::cd((QString *)aQStack_48);
  FUN_0010ba84((QString *)&local_20);
  FUN_0010ba24((QString *)&local_20,"DefaultFileDialog.qml");
  cVar2 = QDir::exists((QString *)aQStack_50);
  FUN_0010ba84((QString *)&local_20);
  if (cVar2 != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  bVar1 = *(char *)(param_1 + 0x18) == '\0';
  if (bVar1) {
    FUN_0010ba24(aQStack_30,"qml/DefaultWindowDecoration.qml");
    QDir::filePath((QString *)aQStack_50);
    QUrl::fromLocalFile((QString *)aQStack_28);
  }
  else {
    FUN_0010ba24(aQStack_38,"qrc:/QtQuick/Dialogs/qml/DefaultWindowDecoration.qml");
    QUrl::QUrl((QUrl *)&local_20,aQStack_38,0);
  }
  uVar5 = DAT_0012f7a8;
  DAT_0012f7a8 = local_20;
  local_20 = uVar5;
  QUrl::~QUrl((QUrl *)&local_20);
  if (bVar1) {
    FUN_0010ba84(aQStack_28);
    FUN_0010ba84(aQStack_30);
  }
  else {
    FUN_0010ba84(aQStack_38);
  }
  local_20 = QString::fromLatin1_helper("Do not create objects of type StandardButton",0x2c);
  FUN_00111c8c(param_2,1,1,"StandardButton",(QString *)&local_20);
  FUN_0010ba84((QString *)&local_20);
  local_20 = QString::fromLatin1_helper("Do not create objects of type StandardIcon",0x2a);
  FUN_00111f48(param_2,1,1,"StandardIcon",(QString *)&local_20);
  FUN_0010ba84((QString *)&local_20);
  cVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x30))
                    (QGuiApplicationPrivate::platform_theme,3);
  if (cVar2 == '\0') {
    FUN_0011415c(param_1,aQStack_48,aQStack_50,"MessageDialog",param_2,uVar3,1);
  }
  else {
    FUN_00112204(param_2,1,0,"MessageDialog");
  }
  cVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x30))
                    (QGuiApplicationPrivate::platform_theme,0);
  if (cVar2 == '\0') {
    FUN_00114844(param_1,aQStack_48,aQStack_50,"FileDialog",param_2,uVar3,1,0);
  }
  else {
    FUN_00113234(param_1,aQStack_50,"FileDialog",param_2,1,0);
  }
  cVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x30))
                    (QGuiApplicationPrivate::platform_theme,1);
  if (cVar2 == '\0') {
    FUN_00114f2c(param_1,aQStack_48,aQStack_50,"ColorDialog",param_2,uVar3,1,0);
  }
  else {
    FUN_001124c8(param_2,1,0,"ColorDialog");
  }
  cVar2 = (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x30))
                    (QGuiApplicationPrivate::platform_theme,2);
  if (cVar2 == '\0') {
    FUN_00115614(param_1,aQStack_48,aQStack_50,"FontDialog",param_2,uVar3,1);
  }
  else {
    FUN_0011278c(param_2,1,1,"FontDialog");
  }
  FUN_00112a50(param_2,1,2,"AbstractDialog");
  if (*(char *)(param_1 + 0x18) == '\0') {
    FUN_0010ba24(aQStack_28,"DefaultDialogWrapper.qml");
    QDir::filePath((QString *)aQStack_50);
    QUrl::fromLocalFile((QString *)&local_20);
    FUN_0010ba84((QString *)&local_20);
    pQVar6 = (QString *)aQStack_28;
  }
  else {
    FUN_0010ba24((QString *)&local_20,"qrc:/QtQuick/Dialogs/DefaultDialogWrapper.qml");
    QUrl::QUrl(aQStack_40,(QString *)&local_20,0);
    pQVar6 = (QString *)&local_20;
  }
  FUN_0010ba84(pQVar6);
  lVar4 = FUN_00110d98();
  cVar2 = FUN_00110524(lVar4 + 0x10);
  if (cVar2 != '\0') {
    lVar4 = FUN_00110d98();
    uStack_8 = *(undefined8 *)(lVar4 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar5 = FUN_00110344(aQStack_38,"    registering");
    FUN_001102a8(aQStack_30,uVar5);
    operator<<(aQStack_28,aQStack_30,aQStack_40);
    FUN_00110344(aQStack_28,"as Dialog");
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
  }
  FUN_00111a50(aQStack_40,param_2,1,2,"Dialog");
  FUN_00111a50(aQStack_40,param_2,1,3,"Dialog");
  QUrl::~QUrl(aQStack_40);
  QDir::~QDir(aQStack_48);
  QDir::~QDir(aQStack_50);
  return;
}

