// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_bkt_for_elements、std::__detail::_Prime_rehash_policy::_M_next_bkt 的调用。
// rea decompile_all
// name: FUN_0041d824
// address: 0x41d824
// body: available
// range: 0x41d824-0x41d91f inclusive
// range: 0x41d934-0x41d943 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041d824(undefined8 *param_1,long param_2,long param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong local_40;
  long local_38;
  long local_30;
  undefined8 *local_28;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  FUN_00420424(param_1,param_5,param_6,param_7,param_8,param_9,param_10);
                    /* try { // try from 0041d878 to 0041d90f has its CatchHandler @ 0041d920 */
  local_8 = FUN_004204f8(local_30,local_38);
  puVar1 = local_28 + 4;
  local_18 = std::__detail::_Prime_rehash_policy::_M_bkt_for_elements
                       ((_Prime_rehash_policy *)(local_28 + 4),local_8);
  std::max<unsigned_long>(&local_18,&local_40);
  local_10 = std::__detail::_Prime_rehash_policy::_M_next_bkt((ulong)puVar1);
  if ((ulong)local_28[1] < local_10) {
    uVar2 = FUN_0042051c(local_28,local_10);
    *local_28 = uVar2;
    local_28[1] = local_10;
  }
  for (; local_30 != local_38; local_30 = local_30 + 8) {
    FUN_00420570(local_28,local_30);
  }
  return;
}

