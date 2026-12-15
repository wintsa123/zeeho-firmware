// 功能：析构 QGuiApplication 对象。
// rea decompile_all
// name: QGuiApplication::~QGuiApplication
// address: 0x207d80
// body: available
// range: 0x207d80-0x207fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplication::~QGuiApplication() */

void __thiscall QGuiApplication::~QGuiApplication(QGuiApplication *this)

{
  void *pvVar1;
  QIcon *pQVar2;
  long lVar3;
  undefined8 *local_10;
  undefined8 local_8;
  
  *(undefined ***)this = &PTR_metaObject_004865a0;
  lVar3 = *(long *)(this + 8);
  (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 200))();
  QCoreApplicationPrivate::eventDispatcher = (long *)0x0;
  if (QGuiApplicationPrivate::qt_clipboard != (long *)0x0) {
    (**(code **)(*QGuiApplicationPrivate::qt_clipboard + 0x20))();
  }
  QGuiApplicationPrivate::qt_clipboard = (long *)0x0;
  if (*(long **)(lVar3 + 0xe8) != (long *)0x0) {
    (**(code **)(**(long **)(lVar3 + 0xe8) + 0x20))();
  }
  *(undefined8 *)(lVar3 + 0xe8) = 0;
  FUN_002052fc();
  QFontDatabase::removeAllApplicationFonts();
  local_8 = *(undefined8 *)(lVar3 + 0xc0);
  *(undefined8 **)(lVar3 + 0xc0) = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_0020df84();
  FUN_0020df84(&local_10);
  pQVar2 = QGuiApplicationPrivate::app_icon;
  if (QGuiApplicationPrivate::app_icon != (QIcon *)0x0) {
    QIcon::~QIcon(QGuiApplicationPrivate::app_icon);
    operator_delete(pQVar2);
  }
  pvVar1 = QGuiApplicationPrivate::platform_name;
  QGuiApplicationPrivate::app_icon = (QIcon *)0x0;
  if (QGuiApplicationPrivate::platform_name != (void *)0x0) {
    FUN_001f37ac(QGuiApplicationPrivate::platform_name);
    operator_delete(pvVar1);
  }
  pvVar1 = QGuiApplicationPrivate::displayName;
  QGuiApplicationPrivate::platform_name = (void *)0x0;
  if (QGuiApplicationPrivate::displayName != (void *)0x0) {
    FUN_001f37ac(QGuiApplicationPrivate::displayName);
    operator_delete(pvVar1);
  }
  QGuiApplicationPrivate::displayName = (void *)0x0;
  if (QGuiApplicationPrivate::m_inputDeviceManager != (long *)0x0) {
    (**(code **)(*QGuiApplicationPrivate::m_inputDeviceManager + 0x20))();
  }
  pvVar1 = QGuiApplicationPrivate::desktopFileName;
  QGuiApplicationPrivate::m_inputDeviceManager = (long *)0x0;
  if (QGuiApplicationPrivate::desktopFileName != (void *)0x0) {
    FUN_001f37ac(QGuiApplicationPrivate::desktopFileName);
    operator_delete(pvVar1);
  }
  QGuiApplicationPrivate::desktopFileName = (void *)0x0;
  QGuiApplicationPrivate::mouse_buttons = 0;
  QGuiApplicationPrivate::modifier_buttons = 0;
  QGuiApplicationPrivate::lastCursorPosition = qInf();
  QGuiApplicationPrivate::currentMouseWindow = 0;
  QGuiApplicationPrivate::currentMousePressWindow = 0;
  QGuiApplicationPrivate::applicationState = 2;
  QGuiApplicationPrivate::highDpiScalingUpdated = 0;
  DAT_0049dae8 = QGuiApplicationPrivate::lastCursorPosition;
  FUN_0020e228(&QGuiApplicationPrivate::currentDragWindow,0);
  FUN_0020e3d0(&QGuiApplicationPrivate::tabletDevicePoints,0,
               *(uint *)(QGuiApplicationPrivate::tabletDevicePoints + 8) & 0x7fffffff,0);
  QGuiApplicationPrivate::is_fallback_session_management_enabled = 1;
  QGuiApplicationPrivate::mousePressTime = 0;
  QGuiApplicationPrivate::mousePressY = 0;
  QGuiApplicationPrivate::mousePressX = 0;
  QCoreApplication::~QCoreApplication((QCoreApplication *)this);
  return;
}

