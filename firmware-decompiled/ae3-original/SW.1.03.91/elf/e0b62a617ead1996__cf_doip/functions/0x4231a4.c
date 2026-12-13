// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_state、std::__detail::_Prime_rehash_policy::_M_need_rehash 的调用。
// rea decompile_all
// name: FUN_004231a4
// address: 0x4231a4
// body: available
// range: 0x4231a4-0x42329f inclusive
// range: 0x4232c4-0x4232cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004231a4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  undefined8 local_40;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 *local_8;
  
  local_18 = std::__detail::_Prime_rehash_policy::_M_state((_Prime_rehash_policy *)(param_1 + 0x20))
  ;
  local_8 = &local_18;
  cVar1 = std::__detail::_Prime_rehash_policy::_M_need_rehash
                    (param_1 + 0x20,*(ulong *)(param_1 + 8),*(ulong *)(param_1 + 0x18));
  local_40 = param_2;
  if (cVar1 != '\0') {
                    /* try { // try from 00423220 to 00423253 has its CatchHandler @ 004232a0 */
    FUN_004246c8(param_1,extraout_x1,local_8);
    uVar2 = FUN_004230a0(param_1);
    uVar3 = FUN_00424734(param_4);
    uVar2 = FUN_00424750(uVar2,uVar3);
    local_40 = FUN_0041e078(param_1,uVar2,param_3);
  }
  FUN_00424774(param_1,param_4,param_3);
  FUN_00424790(param_1,local_40,param_4);
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  FUN_004230e0(&local_10,param_4);
  return local_10;
}

