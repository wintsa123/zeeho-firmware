// 功能：析构 QGuiApplicationPrivate 对象。
// rea decompile_all
// name: QGuiApplicationPrivate::~QGuiApplicationPrivate
// address: 0x2076b0
// body: available
// range: 0x2076b0-0x207903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QGuiApplicationPrivate::~QGuiApplicationPrivate() */

void __thiscall QGuiApplicationPrivate::~QGuiApplicationPrivate(QGuiApplicationPrivate *this)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  undefined8 *local_10;
  undefined8 local_8;
  
  *(undefined ***)this = &PTR__QGuiApplicationPrivate_00486518;
  QCoreApplicationPrivate::is_app_closing._0_1_ = 1;
  QCoreApplicationPrivate::is_app_running._0_1_ = 0;
  for (iVar3 = 0; iVar1 = FUN_001fa21c(&generic_plugin_list), iVar3 < iVar1; iVar3 = iVar3 + 1) {
    plVar2 = (long *)FUN_0020da18(&generic_plugin_list,iVar3);
    if ((long *)*plVar2 != (long *)0x0) {
      (**(code **)(*(long *)*plVar2 + 0x20))();
    }
  }
  local_8 = generic_plugin_list;
  generic_plugin_list = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_001f582c(&local_8);
  FUN_001f582c(&local_10);
  FUN_0020542c();
  QFont::cleanup();
  FUN_002174bc();
  DAT_00498924 = 0;
  QCoreApplicationPrivate::cleanupThreadData();
  if (styleHints != (long *)0x0) {
    (**(code **)(*styleHints + 0x20))();
  }
  styleHints = (long *)0x0;
  if (*(long **)(this + 200) != (long *)0x0) {
    (**(code **)(**(long **)(this + 200) + 0x20))();
  }
  FUN_0028143c();
  QPixmapCache::clear();
  if (this[0x120] != (QGuiApplicationPrivate)0x0) {
    plVar2 = (long *)qt_gl_global_share_context();
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x20))();
    }
    qt_gl_set_global_share_context((QOpenGLContext *)0x0);
  }
  (**(code **)(*platform_integration + 0x60))();
  if (platform_theme != (long *)0x0) {
    (**(code **)(*platform_theme + 8))();
  }
  platform_theme = (long *)0x0;
  if (platform_integration != (long *)0x0) {
    (**(code **)(*platform_integration + 8))();
  }
  platform_integration = (long *)0x0;
  operator_delete(*(void **)(this + 0x110));
  operator_delete(*(void **)(this + 0x118));
  local_8 = window_list;
  window_list = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_001ffa98(&local_8);
  FUN_001ffa98(&local_10);
  local_8 = screen_list;
  screen_list = &QListData::shared_null;
  local_10 = &QListData::shared_null;
  FUN_0020dfc0(&local_8);
  FUN_0020dfc0(&local_10);
  FUN_0020dddc(this + 0x108);
  FUN_0020de5c(this + 0xf8);
  QShortcutMap::~QShortcutMap((QShortcutMap *)(this + 0xe0));
  QIcon::~QIcon((QIcon *)(this + 0xd8));
  FUN_001f37ac(this + 0xd0);
  FUN_0020df84(this + 0xc0);
  FUN_001ffa98(this + 0xb8);
  QCoreApplicationPrivate::~QCoreApplicationPrivate((QCoreApplicationPrivate *)this);
  return;
}

