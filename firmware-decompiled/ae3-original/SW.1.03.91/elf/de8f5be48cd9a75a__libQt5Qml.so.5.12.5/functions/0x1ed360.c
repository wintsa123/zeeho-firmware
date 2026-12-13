// 功能：交换两个值。
// rea decompile_all
// name: std::swap<QV4::Compiler::Codegen::VolatileMemoryLocations>
// address: 0x1ed360
// body: available
// range: 0x1ed360-0x1ed3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<QV4::Compiler::Codegen::VolatileMemoryLocations>
   >, std::is_move_constructible<QV4::Compiler::Codegen::VolatileMemoryLocations>,
   std::is_move_assignable<QV4::Compiler::Codegen::VolatileMemoryLocations> >::value, void>::type
   std::swap<QV4::Compiler::Codegen::VolatileMemoryLocations>(QV4::Compiler::Codegen::VolatileMemoryLocations&,
   QV4::Compiler::Codegen::VolatileMemoryLocations&) */

void std::swap<QV4::Compiler::Codegen::VolatileMemoryLocations>
               (VolatileMemoryLocations *param_1,VolatileMemoryLocations *param_2)

{
  VolatileMemoryLocations VVar1;
  undefined8 uVar2;
  undefined8 local_18;
  VolatileMemoryLocations local_10;
  undefined8 *local_8;
  
  local_10 = *param_1;
  local_8 = *(undefined8 **)(param_1 + 8);
  VVar1 = *param_2;
  *(undefined8 **)(param_1 + 8) = &QArrayData::shared_null;
  *param_1 = VVar1;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = &QArrayData::shared_null;
  local_18 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar2;
  FUN_001ec594(&local_18);
  *param_2 = local_10;
  local_18 = *(undefined8 *)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = local_8;
  local_8 = &QArrayData::shared_null;
  FUN_001ec594(&local_18);
  FUN_001ec594(&local_8);
  return;
}

