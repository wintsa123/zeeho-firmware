// 功能：交换两个值。
// rea decompile_all
// name: std::swap<mmi::cp::ICPPropertyListener*>
// address: 0x143930
// body: available
// range: 0x143930-0x143983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<std::__and_<std::__not_<std::__is_tuple_like<mmi::cp::ICPPropertyListener*> >,
   std::is_move_constructible<mmi::cp::ICPPropertyListener*>,
   std::is_move_assignable<mmi::cp::ICPPropertyListener*> >::value, void>::type
   std::swap<mmi::cp::ICPPropertyListener*>(mmi::cp::ICPPropertyListener*&,
   mmi::cp::ICPPropertyListener*&) */

void std::swap<mmi::cp::ICPPropertyListener*>
               (ICPPropertyListener **param_1,ICPPropertyListener **param_2)

{
  type *ptVar1;
  ICPPropertyListener *local_8;
  
  ptVar1 = move<mmi::cp::ICPPropertyListener*&>(param_1);
  local_8 = *(ICPPropertyListener **)ptVar1;
  ptVar1 = move<mmi::cp::ICPPropertyListener*&>(param_2);
  *param_1 = *(ICPPropertyListener **)ptVar1;
  ptVar1 = move<mmi::cp::ICPPropertyListener*&>(&local_8);
  *param_2 = *(ICPPropertyListener **)ptVar1;
  return;
}

