// 功能：功能未能确认；可见对 xdr_opaque_auth、xdr_enum 的调用。
// rea decompile_all
// name: xdr_accepted_reply
// address: 0x1ebdf8
// body: available
// range: 0x1ebdf8-0x1ebe83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ebe64 to 0x1f6ff0 xdr_u_long (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong xdr_accepted_reply(XDR *param_1,opaque_auth *param_2)

{
  bool_t bVar1;
  uint uVar2;
  ulong uVar3;
  
  bVar1 = xdr_opaque_auth(param_1,param_2);
  if ((bVar1 != 0) && (bVar1 = xdr_enum(param_1,&param_2[1].oa_flavor), bVar1 != 0)) {
    if (param_2[1].oa_flavor == 0) {
                    /* WARNING: Could not recover jumptable at 0x001ebe80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)&param_2[1].oa_length)(param_1,param_2[1].oa_base);
      return uVar3;
    }
    if (param_2[1].oa_flavor != 2) {
      return 1;
    }
    bVar1 = xdr_u_long(param_1,(u_long *)&param_2[1].oa_base);
    if (bVar1 != 0) {
      uVar2 = xdr_u_long(param_1,(u_long *)&param_2[1].oa_length);
      return (ulong)uVar2;
    }
  }
  return 0;
}

