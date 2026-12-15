// 功能：构造 WeatherInfo 对象。
// rea decompile_all
// name: mmi::weather::WeatherInfo::WeatherInfo
// address: 0x187538
// body: available
// range: 0x187538-0x18766f inclusive
// range: 0x1876b0-0x1876bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherInfo::WeatherInfo(mmi::weather::WeatherInfo const&) */

void __thiscall mmi::weather::WeatherInfo::WeatherInfo(WeatherInfo *this,WeatherInfo *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
                    /* try { // try from 001875a0 to 001875a3 has its CatchHandler @ 00187698 */
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
                    /* try { // try from 001875cc to 001875cf has its CatchHandler @ 00187684 */
  std::__cxx11::string::string((string *)(this + 0x50),(string *)(param_1 + 0x50));
                    /* try { // try from 001875e8 to 001875eb has its CatchHandler @ 00187670 */
  std::__cxx11::string::string((string *)(this + 0x70),(string *)(param_1 + 0x70));
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  this[0xac] = param_1[0xac];
  return;
}

