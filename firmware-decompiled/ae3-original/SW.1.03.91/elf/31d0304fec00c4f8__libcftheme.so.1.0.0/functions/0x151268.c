// 功能：功能未能确认；可见对 lock_guard、lock 的调用。
// rea decompile_all
// name: mmi::theme::defaultThemeManager
// address: 0x151268
// body: available
// range: 0x151268-0x1512f3 inclusive
// range: 0x151314-0x151323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::defaultThemeManager() */

void __thiscall mmi::theme::defaultThemeManager(theme *this)

{
  bool bVar1;
  __shared_ptr *in_x8;
  lock_guard<std::mutex> alStack_18 [8];
  shared_ptr<mmi::theme::ThemeManager> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)&DAT_00197290);
  std::weak_ptr<mmi::theme::IThemeManager>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(in_x8);
  if (!bVar1) {
                    /* try { // try from 001512b4 to 001512b7 has its CatchHandler @ 001512f4 */
    std::make_shared<mmi::theme::ThemeManager>();
    std::shared_ptr<mmi::theme::IThemeManager>::operator=
              ((shared_ptr<mmi::theme::IThemeManager> *)in_x8,asStack_10);
    std::shared_ptr<mmi::theme::ThemeManager>::~shared_ptr(asStack_10);
    std::weak_ptr<mmi::theme::IThemeManager>::operator=
              ((weak_ptr<mmi::theme::IThemeManager> *)&DAT_001972c0,in_x8);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

