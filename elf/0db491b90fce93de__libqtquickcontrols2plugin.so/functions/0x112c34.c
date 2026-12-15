// 功能：功能未能确认；可见对 QQmlExtensionPlugin::baseUrl、QQuickStylePrivate::init 的调用。
// rea decompile_all
// name: FUN_00112c34
// address: 0x112c34
// body: available
// range: 0x112c34-0x113f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112c34(QString *param_1,char *param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  Data *pDVar6;
  Data *pDVar7;
  long *plVar8;
  undefined *local_28;
  Data *local_20;
  long local_18;
  undefined8 *local_10;
  undefined *local_8;
  
  QQmlExtensionPlugin::baseUrl();
  QQuickStylePrivate::init((QUrl *)&local_8);
  QUrl::~QUrl((QUrl *)&local_8);
  QQuickStyle::name();
  if (*(int *)(local_28 + 4) != 0) {
    local_10 = &QListData::shared_null;
    QString::toLower_helper((QString *)&local_28);
    cVar2 = FUN_00114fa8(local_10);
    puVar1 = local_8;
    if (cVar2 == '\0') {
      FUN_00114f78(local_8);
      puVar4 = (undefined8 *)QListData::append();
      *puVar4 = puVar1;
    }
    else {
      puVar4 = (undefined8 *)FUN_0011520c((QStringList *)&local_10,0x7fffffff,1);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = local_8;
        FUN_00114f78();
      }
    }
    QFileSelectorPrivate::addStatics((QStringList *)&local_10);
    FUN_00115178((QUrl *)&local_8);
    cVar2 = FUN_00115110(local_10);
    if (cVar2 == '\0') {
      FUN_0011265c(local_10);
    }
  }
  if (*(int *)(local_28 + 4) == 0) {
    (**(code **)(*(long *)param_1 + 0x70))((QUrl *)&local_8,param_1);
  }
  else {
    local_8 = local_28;
    FUN_00114f78();
  }
  uVar5 = FUN_001126b0(param_1,(QUrl *)&local_8);
  FUN_00115178((QUrl *)&local_8);
  if (*(int *)(local_28 + 4) != 0) {
    local_8 = &DAT_00119cd8;
    iVar3 = QString::compare((QString *)&local_28,(QUrl *)&local_8,0);
    FUN_00115178((QUrl *)&local_8);
    if (iVar3 != 0) goto LAB_00112d88;
  }
  (**(code **)(*(long *)param_1 + 0x78))(param_1,uVar5);
LAB_00112d88:
  FUN_001128b0(&local_20,param_1);
  FUN_001166d8(&local_20);
  pDVar6 = (Data *)FUN_00115030(&local_20);
  FUN_001166d8(&local_20);
  pDVar7 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
  for (; pDVar6 != pDVar7; pDVar6 = pDVar6 + 8) {
    (**(code **)(**(long **)pDVar6 + 0x78))(*(long **)pDVar6,uVar5);
  }
  pDVar7 = (Data *)FUN_00115030(&local_20);
  pDVar6 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
  for (; pDVar6 != pDVar7; pDVar7 = pDVar7 + 8) {
    if (*(long **)pDVar7 != (long *)0x0) {
      (**(code **)(**(long **)pDVar7 + 0x20))();
    }
  }
  qmlRegisterModule(param_2,2,0xc);
  local_10 = (undefined8 *)&DAT_00119d00;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"AbstractButton");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119d40;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ApplicationWindow");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119d88;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"BusyIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119dc8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Button");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119df8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ButtonGroup");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119e30;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"CheckBox");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119e68;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"CheckDelegate");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119ea8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ComboBox");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119ee0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Container");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119f18;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Control");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119f48;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,&DAT_0011aceb);
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119f78;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Drawer");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119fa8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Frame");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_00119fd8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"GroupBox");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a010;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ItemDelegate");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a050;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Label");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a080;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,&DAT_0011ad13);
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a0b0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"MenuItem");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a0e8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,&DAT_0011ad21);
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a118;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"PageIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a158;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,&DAT_0011ad34);
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a188;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Popup");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a1b8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ProgressBar");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a1f0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"RadioButton");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a228;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"RadioDelegate");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a268;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"RangeSlider");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a2a0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ScrollBar");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a2d8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ScrollIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a318;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Slider");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a348;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"SpinBox");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a378;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"StackView");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a3b0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"SwipeDelegate");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a3f0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"SwipeView");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a428;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Switch");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a458;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"SwitchDelegate");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a498;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"TabBar");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a4c8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"TabButton");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a500;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"TextArea");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a538;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"TextField");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a570;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ToolBar");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a5a0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ToolButton");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a5d8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"ToolTip");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a608;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,0,"Tumbler");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a638;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,1,"Dialog");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a668;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,1,"DialogButtonBox");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a6a8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,1,"MenuSeparator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a6e8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,1,"RoundButton");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a720;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,1,"ToolSeparator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a760;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,2,"DelayButton");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a798;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,2,"ScrollView");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a7d0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,3,"Action");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a800;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,3,"ActionGroup");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a838;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,3,"MenuBar");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_10 = (undefined8 *)&DAT_0011a868;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00115044((QUrl *)&local_8,param_2,2,3,"MenuBarItem");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00115178((QByteArray *)&local_10);
  local_8 = &DAT_0011a8a0;
  FUN_00118a00(param_2,2,3,"Overlay",(QUrl *)&local_8);
  FUN_00115178((QUrl *)&local_8);
  QByteArray::QByteArray((QByteArray *)&local_10,param_2,-1);
  local_8 = (undefined *)local_10;
  FUN_00114f78();
  plVar8 = (long *)QByteArray::append((char *)&local_8);
  local_18 = *plVar8;
  FUN_00114f78();
  FUN_00115134((QUrl *)&local_8);
  FUN_00115134((QByteArray *)&local_10);
  qmlRegisterModule((char *)(local_18 + *(long *)(local_18 + 0x10)),2,0xc);
  FUN_00116848(local_18 + *(long *)(local_18 + 0x10),2,0,"BusyIndicatorImpl");
  FUN_00116a28(local_18 + *(long *)(local_18 + 0x10),2,0,"DialImpl");
  FUN_00116cf4(local_18 + *(long *)(local_18 + 0x10),2,0,"PaddedRectangle");
  FUN_00116ed4(local_18 + *(long *)(local_18 + 0x10),2,0,"ProgressBarImpl");
  FUN_001170b4(local_18 + *(long *)(local_18 + 0x10),2,1,"TumblerView");
  FUN_00117380(local_18 + *(long *)(local_18 + 0x10),2,1,"Default",FUN_00112594);
  FUN_001175d8(local_18 + *(long *)(local_18 + 0x10),2,2,"ClippedText");
  FUN_001177b8(local_18 + *(long *)(local_18 + 0x10),2,2,"ItemGroup");
  FUN_00117998(local_18 + *(long *)(local_18 + 0x10),2,2,"PlaceholderText");
  FUN_00117b78(local_18 + *(long *)(local_18 + 0x10),2,3,"ColorImage");
  FUN_00117e44(local_18 + *(long *)(local_18 + 0x10),2,3,"IconImage");
  FUN_00118024(local_18 + *(long *)(local_18 + 0x10),2,3,"Color",FUN_001125c4);
  FUN_0011827c(local_18 + *(long *)(local_18 + 0x10),2,3,"IconLabel");
  FUN_0011845c(local_18 + *(long *)(local_18 + 0x10),2,3,"CheckLabel");
  FUN_0011863c(local_18 + *(long *)(local_18 + 0x10),2,3,"MnemonicLabel");
  FUN_0011881c(local_18 + *(long *)(local_18 + 0x10),2,3);
  FUN_00115134(&local_18);
  cVar2 = FUN_00115110(local_20);
  if (cVar2 == '\0') {
    QListData::dispose(local_20);
  }
  FUN_00115178((QString *)&local_28);
  return;
}

