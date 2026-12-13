// 功能：功能未能确认；可见对 qmlRegisterModule、QMetaObject::tr 的调用。
// rea decompile_all
// name: FUN_0010e30c
// address: 0x10e30c
// body: available
// range: 0x10e30c-0x10e6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010e30c(QString *param_1,char *param_2)

{
  long *plVar1;
  long local_18;
  undefined *local_10;
  undefined8 local_8;
  
  qmlRegisterModule(param_2,2,0xc);
  QMetaObject::tr((char *)&PTR_staticMetaObject_001515e0,"Material is an attached property",0);
  FUN_0010f8a8(param_2,2,0,"Material",(QUrl *)&local_8);
  FUN_0010dc90((QUrl *)&local_8);
  QByteArray::QByteArray((QByteArray *)&local_10,param_2,-1);
  local_8 = local_10;
  FUN_0010ec24();
  plVar1 = (long *)QByteArray::append((char *)&local_8);
  local_18 = *plVar1;
  FUN_0010ec24();
  FUN_0010dc4c((QUrl *)&local_8);
  FUN_0010dc4c((QByteArray *)&local_10);
  qmlRegisterModule((char *)(local_18 + *(long *)(local_18 + 0x10)),2,0xc);
  FUN_0010f308(local_18 + *(long *)(local_18 + 0x10),2,0,"BusyIndicatorImpl");
  FUN_0010f4e8(local_18 + *(long *)(local_18 + 0x10),2,0,"ProgressBarImpl");
  FUN_0010f6c8(local_18 + *(long *)(local_18 + 0x10),2,0,"Ripple");
  local_10 = &DAT_001115a8;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"BoxShadow");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_001115e0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"CheckIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_00111620;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"CursorDelegate");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_00111660;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"ElevationEffect");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_001116a0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"RadioIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_001116e0;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"RectangularGlow");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_00111720;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"SliderHandle");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  local_10 = &DAT_00111760;
  QQuickStylePlugin::resolvedUrl(param_1);
  FUN_0010ec54((QUrl *)&local_8,local_18 + *(long *)(local_18 + 0x10),2,0,"SwitchIndicator");
  QUrl::~QUrl((QUrl *)&local_8);
  FUN_0010dc90((QByteArray *)&local_10);
  FUN_0010dc4c(&local_18);
  return;
}

