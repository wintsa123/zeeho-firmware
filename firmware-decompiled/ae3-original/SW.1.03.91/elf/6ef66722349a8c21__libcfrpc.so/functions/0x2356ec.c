// 功能：功能未能确认；可见对 asio::detail::std_fenced_block::std_fenced_block、std_fenced_block 的调用。
// rea decompile_all
// name: FUN_002356ec
// address: 0x2356ec
// body: available
// range: 0x2356ec-0x2357c7 inclusive
// range: 0x235804-0x23580f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002356ec(long param_1,long param_2)

{
  std_fenced_block asStack_f8 [8];
  undefined1 auStack_f0 [152];
  undefined1 auStack_58 [56];
  undefined8 local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_8 = param_2;
  local_20 = FUN_0023478c(param_2 + 0x60);
  local_18 = local_8;
  local_10 = local_8;
  FUN_002356a4(auStack_58,local_8 + 0xe0);
                    /* try { // try from 00235764 to 00235767 has its CatchHandler @ 002357e8 */
  FUN_00235a24(auStack_f0,local_8 + 0x60,local_8 + 0x18,local_8 + 0x30);
  local_20 = FUN_0023478c(auStack_f0);
                    /* try { // try from 00235778 to 0023577b has its CatchHandler @ 002357d8 */
  FUN_0023561c(&local_20);
  if (param_1 != 0) {
    asio::detail::std_fenced_block::std_fenced_block(asStack_f8,0);
                    /* try { // try from 002357a0 to 002357a3 has its CatchHandler @ 002357c8 */
    FUN_00235a74(auStack_58,auStack_f0,auStack_f0);
    asio::detail::std_fenced_block::~std_fenced_block(asStack_f8);
  }
  FUN_002356cc(auStack_f0);
  FUN_00234e18(auStack_58);
  FUN_00234d10(&local_20);
  return;
}

