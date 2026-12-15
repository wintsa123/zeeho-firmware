// 功能：构造 wifstream 对象。
// rea decompile_all
// name: std::wifstream::wifstream
// address: 0x212184
// body: available
// range: 0x212184-0x212237 inclusive
// range: 0x212288-0x212293 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wifstream::wifstream(std::wifstream&&) */

void __thiscall std::wifstream::wifstream(wifstream *this,wifstream *param_1)

{
  wfilebuf *pwVar1;
  
  wios::wios((wios *)(this + 0x108));
  FUN_002140cc(param_1);
                    /* try { // try from 002121c8 to 002121cb has its CatchHandler @ 00212270 */
  wistream::wistream((wistream *)this,(wistream *)&PTR_DAT_002b6700);
  *(undefined ***)this = &PTR__wifstream_002b66c0;
  *(undefined ***)(this + 0x108) = &PTR__wifstream_002b66e8;
  pwVar1 = (wfilebuf *)FUN_002140e0(param_1 + 0x10);
                    /* try { // try from 00212214 to 00212217 has its CatchHandler @ 0021224c */
  wfilebuf::wfilebuf((wfilebuf *)(this + 0x10),pwVar1);
                    /* try { // try from 00212230 to 00212233 has its CatchHandler @ 00212238 */
  wios::set_rdbuf((wios *)(this + 0x108),(wstreambuf *)(this + 0x10));
  return;
}

