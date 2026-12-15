// 功能：构造 NotificationInfo 对象。
// rea decompile_all
// name: mmi::notification::NotificationInfo::NotificationInfo
// address: 0x19b23c
// body: available
// range: 0x19b23c-0x19b33b inclusive
// range: 0x19b370-0x19b37b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationInfo::NotificationInfo(unsigned long,
   mmi::notification::NotificationID2, mmi::notification::NotificationType2, bool, bool) */

void __thiscall
mmi::notification::NotificationInfo::NotificationInfo
          (NotificationInfo *this,undefined8 param_1,undefined4 param_3,NotificationInfo param_4,
          NotificationInfo param_5,NotificationInfo param_6)

{
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = param_3;
  this[0x18] = param_4;
  this[0x19] = (NotificationInfo)0x0;
  this[0x1a] = (NotificationInfo)0x3;
  *(undefined2 *)(this + 0x1c) = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 0019b2d8 to 0019b2db has its CatchHandler @ 0019b33c */
  std::__cxx11::string::string((string *)(this + 0x20),"",aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  std::allocator<char>::allocator();
                    /* try { // try from 0019b30c to 0019b30f has its CatchHandler @ 0019b350 */
  std::__cxx11::string::string((string *)(this + 0x40),"",aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  this[0x60] = (NotificationInfo)0x0;
  this[0x61] = param_5;
  this[0x62] = param_6;
  return;
}

