// 功能：功能未能确认；可见对 QQmlExtensionPlugin::baseUrl、QUrl::toString 的调用。
// rea decompile_all
// name: FUN_00108704
// address: 0x108704
// body: available
// range: 0x108704-0x108e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d5ba794860f27918883eac3a5118cae76ed5c6d6193a054b2f6817290904e6f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108704(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  QUrl aQStack_28 [8];
  undefined8 local_20;
  char *local_18;
  undefined8 local_10;
  char *local_8;
  
  QQmlExtensionPlugin::baseUrl();
  QUrl::toString(auStack_38,(QUrl *)&local_20,0);
  QUrl::~QUrl((QUrl *)&local_20);
  local_20 = QString::fromLatin1_helper("Do not create objects of type ActivationMode",0x2c);
  FUN_001095a4(param_2,1,0,"ActivationMode",(QUrl *)&local_20);
  FUN_00109354((QUrl *)&local_20);
  FUN_00109398(aQStack_28,auStack_38,"/CircularGauge.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,"CircularGauge");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/DelayButton.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,"DelayButton");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Dial.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,&DAT_0010dff6);
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,&DAT_0010dffb);
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,"Gauge");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/PieMenu.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,"PieMenu");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/StatusIndicator.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,"StatusIndicator");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/ToggleButton.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,0,"ToggleButton");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Dial.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,1,&DAT_0010dff6);
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/StatusIndicator.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,1,"StatusIndicator");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Tumbler.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,2,"Tumbler");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/TumblerColumn.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,param_2,1,2,"TumblerColumn");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  local_20 = QString::fromLatin1_helper("Do not create objects of type TriggerMode",0x29);
  FUN_00109860(param_2,1,3,"TriggerMode",(QUrl *)&local_20);
  FUN_00109354((QUrl *)&local_20);
  FUN_00109b1c(param_2,1,4,"Picture");
  FUN_00109de8("QtQuick.Extras.Private.CppUtils",1,0,"MouseThief");
  FUN_0010a0ac("QtQuick.Extras.Private.CppUtils",1,1,"CircularProgressBar");
  FUN_0010a378("QtQuick.Extras.Private.CppUtils",1,1,"FlatProgressBar");
  FUN_0010a644("QtQuick.Extras.Private.CppUtils",1,0,"MathUtils",FUN_0010869c);
  FUN_00109398(aQStack_28,auStack_38,"/Private/CircularButton.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,"QtQuick.Extras.Private",1,0,"CircularButton");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Private/CircularButtonStyleHelper.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,"QtQuick.Extras.Private",1,0,"CircularButtonStyleHelper");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Private/CircularTickmarkLabel.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,"QtQuick.Extras.Private",1,0,"CircularTickmarkLabel");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Private/Handle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,"QtQuick.Extras.Private",1,0,"Handle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(aQStack_28,auStack_38,"/Private/PieMenuIcon.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_0010940c((QUrl *)&local_20,"QtQuick.Extras.Private",1,0,"PieMenuIcon");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00109354(aQStack_28);
  FUN_00109398(auStack_30,auStack_38,"/Private/TextSingleton.qml");
  QUrl::QUrl(aQStack_28,auStack_30,0);
  cVar1 = QUrl::isRelative();
  if (cVar1 == '\0') {
    QUrl::QUrl((QUrl *)&local_20,aQStack_28);
    local_18 = "QtQuick.Extras.Private";
    local_10 = 1;
    local_8 = "TextSingleton";
    QQmlPrivate::qmlregister(5,(QUrl *)&local_20);
    QUrl::~QUrl((QUrl *)&local_20);
  }
  else {
    local_20 = 2;
    local_18 = (char *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"qmlRegisterSingletonType requires absolute URLs.");
  }
  QUrl::~QUrl(aQStack_28);
  FUN_00109354(auStack_30);
  FUN_00109354(auStack_38);
  return;
}

