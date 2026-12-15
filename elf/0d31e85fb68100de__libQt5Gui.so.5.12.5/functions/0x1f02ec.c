// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_2
// address: 0x1f02ec
// body: available
// range: 0x1f02ec-0x1f03cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f03cc to 0x1e98c0 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_2(void)

{
  QGuiApplicationPrivate::lastCursorPosition = qInf();
  QGuiApplicationPrivate::styleOverride = &QArrayData::shared_null;
  DAT_0049dae8 = QGuiApplicationPrivate::lastCursorPosition;
  __cxa_atexit(FUN_001f37ac,&QGuiApplicationPrivate::styleOverride,&PTR_LOOP_004988d8);
  QGuiApplicationPrivate::currentDragWindow = 0;
  DAT_0049dac0 = 0;
  __cxa_atexit(&LAB_0020e07c,&QGuiApplicationPrivate::currentDragWindow,&PTR_LOOP_004988d8);
  QGuiApplicationPrivate::tabletDevicePoints = &QArrayData::shared_null;
  __cxa_atexit(FUN_0020e038,&QGuiApplicationPrivate::tabletDevicePoints,&PTR_LOOP_004988d8);
  QGuiApplicationPrivate::generic_plugin_list = &QListData::shared_null;
  __cxa_atexit(FUN_001f582c,&QGuiApplicationPrivate::generic_plugin_list,&PTR_LOOP_004988d8);
  QGuiApplicationPrivate::screen_list = &QListData::shared_null;
  __cxa_atexit(FUN_0020dfc0,&QGuiApplicationPrivate::screen_list,&PTR_LOOP_004988d8);
  QGuiApplicationPrivate::window_list = &QListData::shared_null;
  __cxa_atexit(FUN_001ffa98,&QGuiApplicationPrivate::window_list,&PTR_LOOP_004988d8);
  return;
}

