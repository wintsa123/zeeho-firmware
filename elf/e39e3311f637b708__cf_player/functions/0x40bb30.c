// 功能：功能未能确认；可见对 std::__deque_buf_size 的调用。
// rea decompile_all
// name: FUN_0040bb30
// address: 0x40bb30
// body: available
// range: 0x40bb30-0x40bc77 inclusive
// range: 0x40bcbc-0x40bcc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b35a6ba3902a8da508f06d7c8862ac3d0759d5a2c92d7b3604cad4df32a370aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040bb30(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong local_28;
  ulong local_20;
  long local_18;
  long local_10;
  long local_8;
  
  uVar1 = std::__deque_buf_size(0x28);
  local_20 = 0;
  if (uVar1 != 0) {
    local_20 = param_2 / uVar1;
  }
  local_8 = local_20 + 1;
  local_28 = 8;
  local_20 = local_20 + 3;
  puVar2 = std::max<unsigned_long>(&local_28,&local_20);
  param_1[1] = *puVar2;
  lVar3 = FUN_0040c9a4(param_1,param_1[1]);
  *param_1 = lVar3;
  local_10 = *param_1 + ((ulong)(param_1[1] - local_8) >> 1) * 8;
  local_18 = local_10 + local_8 * 8;
                    /* try { // try from 0040bbf4 to 0040bbf7 has its CatchHandler @ 0040bc78 */
  FUN_0040ca08(param_1,local_10,local_18);
  FUN_0040c124(param_1 + 2,local_10);
  FUN_0040c124(param_1 + 6,local_18 + -8);
  param_1[2] = param_1[3];
  lVar3 = param_1[7];
  uVar4 = std::__deque_buf_size(0x28);
  uVar1 = 0;
  if (uVar4 != 0) {
    uVar1 = param_2 / uVar4;
  }
  param_1[6] = lVar3 + (param_2 - uVar1 * uVar4) * 0x28;
  return;
}

