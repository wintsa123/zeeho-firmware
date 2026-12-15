// 功能：功能未能确认；可见对 vector、appendString 的调用。
// rea decompile_all
// name: mmi::weather::WeatherInfoSerializer::serialize
// address: 0x1b129c
// body: available
// range: 0x1b129c-0x1b13e3 inclusive
// range: 0x1b13f8-0x1b1407 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherInfoSerializer::serialize(mmi::weather::WeatherInfo const&) */

void __thiscall
mmi::weather::WeatherInfoSerializer::serialize(WeatherInfoSerializer *this,WeatherInfo *param_1)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
                    /* try { // try from 001b12c4 to 001b13df has its CatchHandler @ 001b13e4 */
  append<unsigned_int>((vector *)in_x8,(uint *)this);
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 4));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0x48));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0x90));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0x94));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0x98));
  append<float>((vector *)in_x8,(float *)(this + 0x9c));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0xa0));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0xa4));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0xa8));
  append<bool>((vector *)in_x8,(bool *)(this + 0xac));
  appendString((vector *)in_x8,(string *)(this + 8));
  appendString((vector *)in_x8,(string *)(this + 0x28));
  appendString((vector *)in_x8,(string *)(this + 0x50));
  appendString((vector *)in_x8,(string *)(this + 0x70));
  return;
}

