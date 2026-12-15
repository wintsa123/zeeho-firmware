// 功能：功能未能确认；可见对 vector 的调用。
// rea decompile_all
// name: mmi::notification::NotificationInfoSerializer::serialize
// address: 0x19b894
// body: available
// range: 0x19b894-0x19b95f inclusive
// range: 0x19b974-0x19b983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationInfoSerializer::serialize(mmi::notification::NotificationInfo
   const&) */

void __thiscall
mmi::notification::NotificationInfoSerializer::serialize
          (NotificationInfoSerializer *this,NotificationInfo *param_1)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *in_x8;
  uint local_8;
  NotificationInfoSerializer local_1;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(in_x8);
                    /* try { // try from 0019b8bc to 0019b95b has its CatchHandler @ 0019b960 */
  append<unsigned_long>((vector *)in_x8,(ulong *)this);
  append<unsigned_long>((vector *)in_x8,(ulong *)(this + 8));
  append<unsigned_int>((vector *)in_x8,(uint *)(this + 0x10));
  local_8 = *(uint *)(this + 0x14);
  append<unsigned_int>((vector *)in_x8,&local_8);
  local_1 = this[0x18];
  append<unsigned_char>((vector *)in_x8,(uchar *)&local_1);
  append<bool>((vector *)in_x8,(bool *)(this + 0x60));
  append<bool>((vector *)in_x8,(bool *)(this + 0x61));
  append<bool>((vector *)in_x8,(bool *)(this + 0x62));
  return;
}

