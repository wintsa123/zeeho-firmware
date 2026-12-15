// 功能：功能未能确认；可见对 std::__detail::_Mod_range_hashing::operator 的调用。
// rea decompile_all
// name: FUN_00423920
// address: 0x423920
// body: available
// range: 0x423920-0x4239a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423920(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  _Mod_range_hashing *this;
  hash<unsigned_short> *this_00;
  undefined8 uVar1;
  undefined8 uVar2;
  ushort *puVar3;
  ulong uVar4;
  
  this = (_Mod_range_hashing *)FUN_004225f4(param_1);
  this_00 = (hash<unsigned_short> *)FUN_00420ab8(param_1);
  uVar1 = FUN_00423904(param_1);
  uVar2 = FUN_00424dc0(param_2);
  puVar3 = (ushort *)FUN_004230bc(uVar1,uVar2);
  uVar4 = std::hash<unsigned_short>::operator()(this_00,*puVar3);
  std::__detail::_Mod_range_hashing::operator()(this,uVar4,param_3);
  return;
}

