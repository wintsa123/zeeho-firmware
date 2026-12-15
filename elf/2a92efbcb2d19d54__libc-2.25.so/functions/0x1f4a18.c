// 功能：功能未能确认；可见对 clnttcp_create、clntudp_bufcreate 的调用。
// rea decompile_all
// name: __libc_rpc_getport
// address: 0x1f4a18
// body: available
// range: 0x1f4a18-0x1f4b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short __libc_rpc_getport(sockaddr_in *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                        ulong param_5,ulong param_6)

{
  bool bVar1;
  clnt_stat cVar2;
  CLIENT *pCVar3;
  rpc_createerr *prVar4;
  _func_6322 *p_Var5;
  timeval tVar6;
  timeval __wait_resend;
  short local_26;
  int local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  ulong local_10;
  undefined8 uStack_8;
  
  local_26 = 0;
  local_24 = -1;
  param_1->sin_port = 0x6f00;
  if (param_4 == 6) {
    local_24 = FUN_001f4990();
    bVar1 = local_24 != -1;
    pCVar3 = clnttcp_create(param_1,100000,2,&local_24,400,400);
    if (pCVar3 != (CLIENT *)0x0) goto LAB_001f4a90;
  }
  else {
    bVar1 = false;
    __wait_resend.tv_usec = 0;
    __wait_resend.tv_sec = param_5;
    pCVar3 = clntudp_bufcreate(param_1,100000,2,__wait_resend,&local_24,400,400);
    if (pCVar3 == (CLIENT *)0x0) goto LAB_001f4b18;
LAB_001f4a90:
    prVar4 = __rpc_thread_createerr();
    uStack_8 = 0;
    tVar6.tv_usec = 0;
    tVar6.tv_sec = param_6;
    local_20 = param_2;
    uStack_18 = param_3;
    local_10 = (ulong)param_4;
    cVar2 = (*pCVar3->cl_ops->cl_call)
                      (pCVar3,3,xdr_pmap,(caddr_t)&local_20,xdr_u_short,(caddr_t)&local_26,tVar6);
    if (cVar2 == RPC_SUCCESS) {
      if (local_26 == 0) {
        prVar4->cf_stat = RPC_PROGNOTREGISTERED;
      }
    }
    else {
      p_Var5 = pCVar3->cl_ops->cl_geterr;
      prVar4->cf_stat = RPC_RPCBFAILURE;
      (*p_Var5)(pCVar3,&prVar4->cf_error);
    }
    (*pCVar3->cl_ops->cl_destroy)(pCVar3);
  }
  if (bVar1) {
    close(local_24);
  }
LAB_001f4b18:
  param_1->sin_port = 0;
  return local_26;
}

