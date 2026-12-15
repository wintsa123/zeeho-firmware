// 功能：功能未能确认；可见对 std::thread::id::id、std::thread::_M_start_thread 的调用。
// rea decompile_all
// name: FUN_0012ce38
// address: 0x12ce38
// body: available
// range: 0x12ce38-0x12ceb3 inclusive
// range: 0x12ced8-0x12cee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ce38(id *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> auStack_80 [8];
  undefined1 auStack_78 [112];
  undefined *local_8;
  
  std::thread::id::id(param_1);
  local_8 = &pthread_create;
  uVar1 = FUN_0012d344(param_2);
  FUN_0012d498(auStack_78,uVar1);
                    /* try { // try from 0012ce88 to 0012ce8b has its CatchHandler @ 0012cec4 */
  FUN_0012d4fc(auStack_80,auStack_78);
                    /* try { // try from 0012ce9c to 0012ce9f has its CatchHandler @ 0012ceb4 */
  std::thread::_M_start_thread(param_1,auStack_80,local_8);
  std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
            (auStack_80);
  FUN_0012ce18(auStack_78);
  return;
}

