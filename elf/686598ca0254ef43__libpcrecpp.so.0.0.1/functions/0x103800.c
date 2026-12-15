// 功能：将调用转交给 Consume。
// rea decompile_all
// name: pcrecpp::RE::Consume
// address: 0x103800
// body: available
// range: 0x103800-0x10380f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10380c to 0x104a48 pcrecpp::RE::Consume (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __thiscall
pcrecpp::RE::Consume
          (RE *this,StringPiece *param_1,Arg *param_2,Arg *param_3,Arg *param_4,Arg *param_5,
          Arg *param_6,Arg *param_7,Arg *param_8,Arg *param_9,Arg *param_10,Arg *param_11,
          Arg *param_12,Arg *param_13,Arg *param_14,Arg *param_15,Arg *param_16,Arg *param_17)

{
  Consume(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
          param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  return;
}

