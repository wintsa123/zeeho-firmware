// 功能：功能未能确认；可见对 read_decorr_terms、read_decorr_weights 的调用。
// rea decompile_all
// name: process_metadata
// address: 0x1021a0
// body: available
// range: 0x1021a0-0x102203 inclusive
// range: 0x102208-0x10221b inclusive
// range: 0x102220-0x102223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1021dc to 0x101660 read_decorr_terms (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1021e4 to 0x101620 read_decorr_weights (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1021ec to 0x1014d0 read_decorr_samples (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1021f4 to 0x101570 read_entropy_vars (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1021fc to 0x101600 read_hybrid_profile (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x102200 to 0x1014b0 read_config_info (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10220c to 0x101590 read_float_info (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x102214 to 0x101500 read_int32_info (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x102218 to 0x101540 init_wv_bitstream (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x102220 to 0x1015c0 read_channel_info (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong process_metadata(long param_1,long param_2)

{
  ulong uVar1;
  
  param_1 = param_1 + 0x20;
  switch(*(byte *)(param_2 + 0x10)) {
  case 0:
  case 7:
  case 0xb:
  case 0xc:
    return 1;
  default:
    return (ulong)(*(byte *)(param_2 + 0x10) >> 5) & 1;
  case 2:
    uVar1 = read_decorr_terms(param_1);
    return uVar1;
  case 3:
    uVar1 = read_decorr_weights(param_1);
    return uVar1;
  case 4:
    uVar1 = read_decorr_samples(param_1);
    return uVar1;
  case 5:
    uVar1 = read_entropy_vars(param_1);
    return uVar1;
  case 6:
    uVar1 = read_hybrid_profile(param_1);
    return uVar1;
  case 8:
    uVar1 = read_float_info(param_1);
    return uVar1;
  case 9:
    uVar1 = read_int32_info(param_1);
    return uVar1;
  case 10:
    uVar1 = init_wv_bitstream();
    return uVar1;
  case 0xd:
    uVar1 = read_channel_info();
    return uVar1;
  case 0x25:
    uVar1 = read_config_info();
    return uVar1;
  }
}

