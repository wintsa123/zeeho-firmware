// 功能：功能未能确认；可见对 qmlRegisterModule、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00108780
// address: 0x108780
// body: available
// range: 0x108780-0x108a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 14abf167843d5bc3727ebeeaaf723810b75372d3be5377f0cbef2e48456c65d8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00108780(QString *param_1,char *param_2)

{
  long *plVar1;
  long local_18;
  undefined *local_10;
  undefined8 local_8;
  
  qmlRegisterModule(param_2,2,3);
  qmlRegisterModule(param_2,2,0xc);
  QByteArray::QByteArray((QByteArray *)&local_10,param_2,-1);
  local_8 = local_10;
  FUN_00108e9c();
  plVar1 = (long *)QByteArray::append((char *)&local_8);
  local_18 = *plVar1;
  FUN_00108e9c();
  FUN_00108f08((QUrl *)&local_8);
  FUN_00108f08((QByteArray *)&local_10);
  qmlRegisterModule((char *)(local_18 + *(long *)(local_18 + 0x10)),2,0xc);
  FUN_00109194(local_18 + *(long *)(local_18 + 0x10),2,3,"Fusion",FUN_001086e8);
  FUN_001093d8(local_18 + *(long *)(local_18 + 0x10),2,3,"BusyIndicatorImpl");
  FUN_00109698(local_18 + *(long *)(local_18 + 0x10),2,3,"DialImpl");
  FUN_00109958(local_18 + *(long *)(local_18 + 0x10),2,3,"KnobImpl");
  local_10 = &DAT_0010a840;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00108fdc((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,3,"ButtonPanel");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00108f98((QByteArray *)&local_10);
  local_10 = &DAT_0010a878;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00108fdc((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,3,"CheckIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00108f98((QByteArray *)&local_10);
  local_10 = &DAT_0010a8b8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00108fdc((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,3,"RadioIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00108f98((QByteArray *)&local_10);
  local_10 = &DAT_0010a8f8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00108fdc((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,3,"SliderGroove");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00108f98((QByteArray *)&local_10);
  local_10 = &DAT_0010a938;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00108fdc((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,3,"SliderHandle");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00108f98((QByteArray *)&local_10);
  local_10 = &DAT_0010a978;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_00108fdc((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,3,"SwitchIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_00108f98((QByteArray *)&local_10);
  FUN_00108f08(&local_18);
  return;
}

