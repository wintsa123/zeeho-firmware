// 功能：功能未能确认；可见对 ios_base::imbue、locale 的调用。
// rea decompile_all
// name: std::wios::imbue
// address: 0x215d14
// body: available
// range: 0x215d14-0x215da7 inclusive
// range: 0x215dbc-0x215dcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wios::imbue(std::locale const&) */

void std::wios::imbue(locale *param_1)

{
  long lVar1;
  locale *plVar2;
  locale *in_x1;
  locale alStack_10 [8];
  locale alStack_8 [8];
  
  FUN_001b1a4c(param_1);
  ios_base::imbue(param_1);
  locale::~locale(alStack_10);
                    /* try { // try from 00215d5c to 00215d9b has its CatchHandler @ 00215da8 */
  _M_cache_locale((wios *)param_1,in_x1);
  lVar1 = rdbuf((wios *)param_1);
  if (lVar1 != 0) {
    plVar2 = (locale *)rdbuf((wios *)param_1);
    wstreambuf::pubimbue(plVar2);
    locale::~locale(alStack_8);
  }
  return;
}

