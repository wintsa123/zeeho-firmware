// 功能：功能未能确认；可见对 QString::fromAscii_helper、QQuickImageProvider::QQuickImageProvider 的调用。
// rea decompile_all
// name: FUN_00115ea8
// address: 0x115ea8
// body: available
// range: 0x115ea8-0x116013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115ea8(long param_1,QString *param_2)

{
  char cVar1;
  QQuickImageProvider *pQVar2;
  QLocale aQStack_28 [8];
  QString aQStack_20 [8];
  QString aQStack_18 [8];
  QString aQStack_10 [8];
  undefined8 *local_8;
  
  local_8 = (undefined8 *)QString::fromAscii_helper("desktoptheme",0xc);
  pQVar2 = operator_new(0x10);
  QQuickImageProvider::QQuickImageProvider(pQVar2,1,0);
  *(undefined ***)pQVar2 = &PTR_FUN_0014d2c0;
  QQmlEngine::addImageProvider(param_2,(QQmlImageProviderBase *)&local_8);
  FUN_001178b8((QQmlImageProviderBase *)&local_8);
  cVar1 = FUN_00115e14(param_1);
  if (cVar1 != '\0') {
    local_8 = (undefined8 *)&DAT_00133600;
    QQmlEngine::addImportPath(param_2);
    FUN_001178b8((QQmlImageProviderBase *)&local_8);
  }
  QLocale::QLocale(aQStack_28);
  FUN_00117890(aQStack_18,0xf,"qtquickcontrols");
  FUN_00117890(aQStack_10,1,&DAT_001337e2);
  QLibraryInfo::location(aQStack_20,0xb);
  local_8 = &QArrayData::shared_null;
  cVar1 = QTranslator::load((QLocale *)(param_1 + 0x18),(QString *)aQStack_28,aQStack_18,aQStack_10,
                            aQStack_20);
  FUN_001178b8((QQmlImageProviderBase *)&local_8);
  FUN_001178b8(aQStack_20);
  FUN_001178b8(aQStack_10);
  FUN_001178b8(aQStack_18);
  QLocale::~QLocale(aQStack_28);
  if (cVar1 != '\0') {
    QCoreApplication::installTranslator((QTranslator *)(param_1 + 0x18));
  }
  return;
}

