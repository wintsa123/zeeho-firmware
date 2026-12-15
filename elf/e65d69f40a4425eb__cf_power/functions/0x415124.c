// 功能：功能未能确认；可见对 std::__detail::_Prime_rehash_policy::_M_state、std::__detail::_Prime_rehash_policy::_M_need_rehash 的调用。
// rea decompile_all
// name: FUN_00415124
// address: 0x415124
// body: available
// range: 0x415124-0x41521f inclusive
// range: 0x415244-0x41524f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00415124(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
                    /* try { // try from 004151a0 to 004151d3 has its CatchHandler @ 00415220 */
    FUN_00415b14(param_1,extraout_x1,local_8);
    uVar2 = FUN_00414f9c(param_1);
    uVar3 = FUN_00413c00(param_4);
    uVar2 = FUN_00415b80(uVar2,uVar3);
    local_40 = FUN_00415010(param_1,uVar2,param_3);
  }
  FUN_00415ba0(param_1,param_4,param_3);
  FUN_00415bbc(param_1,local_40,param_4);
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  FUN_004147a8(&local_10,param_4);
  return local_10;
}

