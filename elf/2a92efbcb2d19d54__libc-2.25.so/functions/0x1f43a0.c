// 功能：功能未能确认；可见对 clntudp_bufcreate、close 的调用。
// rea decompile_all
// name: key_gendes
// address: 0x1f43a0
// body: available
// range: 0x1f43a0-0x1f4477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int key_gendes(des_block *param_1)

{
  clnt_stat cVar1;
  int iVar2;
  CLIENT *pCVar3;
  int local_14;
  sockaddr_in local_10;
  
  local_10.sin_family = 2;
  local_10.sin_port = 0;
  local_10.sin_addr.s_addr = 0x100007f;
  local_14 = -1;
  local_10.sin_zero[0] = '\0';
  local_10.sin_zero[1] = '\0';
  local_10.sin_zero[2] = '\0';
  local_10.sin_zero[3] = '\0';
  local_10.sin_zero[4] = '\0';
  local_10.sin_zero[5] = '\0';
  local_10.sin_zero[6] = '\0';
  local_10.sin_zero[7] = '\0';
  pCVar3 = clntudp_bufcreate(&local_10,0x186bd,1,(timeval)ZEXT816(5),&local_14,400,400);
  if (pCVar3 == (CLIENT *)0x0) {
    iVar2 = -1;
  }
  else {
    cVar1 = (*pCVar3->cl_ops->cl_call)
                      (pCVar3,4,xdr_void,(caddr_t)0x0,xdr_des_block,param_1->c,
                       (timeval)ZEXT816(0x3c));
    (*pCVar3->cl_ops->cl_destroy)(pCVar3);
    close(local_14);
    iVar2 = -(uint)(cVar1 != RPC_SUCCESS);
  }
  return iVar2;
}

