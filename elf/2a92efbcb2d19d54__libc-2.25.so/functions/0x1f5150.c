// 功能：功能未能确认。
// rea decompile_all
// name: svc_sendreply
// address: 0x1f5150
// body: available
// range: 0x1f5150-0x1f5193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t svc_sendreply(SVCXPRT *__xprt,xdrproc_t __xdr_results,caddr_t __xdr_location)

{
  bool_t bVar1;
  rpc_msg rStack_60;
  
  rStack_60.ru.RM_cmb.cb_proc = *(u_long *)&(__xprt->xp_verf).oa_length;
  rStack_60.rm_direction = REPLY;
  rStack_60.ru.RM_cmb.cb_prog = *(u_long *)&__xprt->xp_verf;
  rStack_60.ru.RM_cmb.cb_vers = (u_long)(__xprt->xp_verf).oa_base;
  rStack_60.ru.RM_rmb.rp_stat = MSG_ACCEPTED;
  rStack_60.ru.RM_cmb.cb_cred.oa_flavor = 0;
  rStack_60.ru.RM_cmb.cb_cred.oa_base = __xdr_location;
  rStack_60.ru._48_8_ = __xdr_results;
  bVar1 = (*__xprt->xp_ops->xp_reply)(__xprt,&rStack_60);
  return bVar1;
}

