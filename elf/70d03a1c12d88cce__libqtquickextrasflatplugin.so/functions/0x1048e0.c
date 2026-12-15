// 功能：功能未能确认；可见对 QString::fromAscii_helper、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_001048e0
// address: 0x1048e0
// body: available
// range: 0x1048e0-0x105587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 57532c54921d5d2b574fe4f82af58067525dd9b38b6b234a5fa0afcd5e3adb5d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001048e0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 local_38;
  undefined1 auStack_30 [8];
  QUrl aQStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  local_38 = QString::fromAscii_helper("qrc:///ExtrasImports/QtQuick/Controls/Styles/Flat/",0x32);
  FUN_00105768(auStack_30,&local_38,"FlatStyle.qml");
  QUrl::QUrl(aQStack_28,auStack_30,0);
  cVar1 = QUrl::isRelative();
  if (cVar1 == '\0') {
    QUrl::QUrl((QUrl *)&local_20,aQStack_28);
    local_10 = 1;
    local_8 = "FlatStyle";
    local_18 = param_2;
    QQmlPrivate::qmlregister(5,(QUrl *)&local_20);
    QUrl::~QUrl((QUrl *)&local_20);
  }
  else {
    local_20 = 2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"qmlRegisterSingletonType requires absolute URLs.");
  }
  QUrl::~QUrl(aQStack_28);
  FUN_00105724(auStack_30);
  FUN_00105768(aQStack_28,&local_38,"ApplicationWindowStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ApplicationWindowStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"BusyIndicatorStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"BusyIndicatorStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ButtonStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ButtonStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CalendarStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CalendarStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CheckBoxStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CheckBoxStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CheckBoxDrawer.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CheckBoxDrawer");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CircularButtonStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CircularButtonStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CircularGaugeStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CircularGaugeStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CircularTickmarkLabelStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CircularTickmarkLabelStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ComboBoxStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ComboBoxStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"CursorHandleStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"CursorHandleStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"DelayButtonStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"DelayButtonStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"FocusFrameStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"FocusFrameStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"GaugeStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"GaugeStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"GroupBoxStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"GroupBoxStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"LeftArrowIcon.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"LeftArrowIcon");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"MenuBarStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"MenuBarStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"PieMenuStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"PieMenuStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ProgressBarStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ProgressBarStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"RadioButtonStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"RadioButtonStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ScrollViewStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ScrollViewStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"SelectionHandleStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"SelectionHandleStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"SliderStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"SliderStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"SpinBoxStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"SpinBoxStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"StatusBarStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"StatusBarStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"StatusIndicatorStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"StatusIndicatorStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"SwitchStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"SwitchStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"TabViewStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"TabViewStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"TableViewStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"TableViewStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"TextAreaStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"TextAreaStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"TextFieldStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"TextFieldStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ToggleButtonStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ToggleButtonStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ToolBarStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ToolBarStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ToolButtonStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ToolButtonStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ToolButtonBackground.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ToolButtonBackground");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"ToolButtonIndicator.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"ToolButtonIndicator");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_00105768(aQStack_28,&local_38,"TumblerStyle.qml");
  QUrl::QUrl((QUrl *)&local_20,aQStack_28,0);
  FUN_001057f8((QUrl *)&local_20,param_2,1,0,"TumblerStyle");
  QUrl::~QUrl((QUrl *)&local_20);
  FUN_00105724(aQStack_28);
  FUN_001058a8("QtQuick.Controls.Styles.Flat",1,0,"TextHandle");
  FUN_00105724(&local_38);
  return;
}

