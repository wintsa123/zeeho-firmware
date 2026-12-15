// 功能：功能未能确认；可见对 exception::name、std::__cxx11::string::_M_append 的调用。
// rea decompile_all
// name: nlohmann::detail::invalid_iterator::create
// address: 0x2d5af8
// body: available
// range: 0x2d5af8-0x2d5c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::invalid_iterator::create(int, std::__cxx11::string const&) */

void __thiscall
nlohmann::detail::invalid_iterator::create(invalid_iterator *this,int param_1,string *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *in_x8;
  long *local_60;
  long local_50;
  undefined8 uStack_48;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  iVar2 = 0x41fc48;
  local_40[0] = auStack_30;
  FUN_002d2e40((exception *)local_40,"invalid_iterator");
                    /* try { // try from 002d5b4c to 002d5b4f has its CatchHandler @ 002d5c5c */
  exception::name((exception *)local_40,(string *)((ulong)this & 0xffffffff),iVar2);
                    /* try { // try from 002d5b58 to 002d5b5b has its CatchHandler @ 002d5c24 */
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)local_20,*(char **)(ulong)(uint)param_1,
                      ((undefined8 *)(ulong)(uint)param_1)[1]);
  local_60 = &local_50;
  if ((long *)*puVar1 == puVar1 + 2) {
    local_50 = puVar1[2];
    uStack_48 = puVar1[3];
  }
  else {
    local_50 = puVar1[2];
    local_60 = (long *)*puVar1;
  }
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (local_40[0] != auStack_30) {
    operator_delete(local_40[0]);
  }
  *(int *)(in_x8 + 1) = (int)this;
  *in_x8 = &PTR__exception_004adfe0;
                    /* try { // try from 002d5bd8 to 002d5bdb has its CatchHandler @ 002d5c64 */
  std::runtime_error::runtime_error((runtime_error *)(in_x8 + 2),(char *)local_60);
  *in_x8 = &PTR__invalid_iterator_004ae030;
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  return;
}

