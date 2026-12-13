// 功能：功能未能确认；可见对 clntudp_create 的调用。
// rea decompile_all
// name: pmap_rmtcall
// address: 0x1eb6c8
// body: available
// range: 0x1eb6c8-0x1eb7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


clnt_stat pmap_rmtcall(sockaddr_in *__addr,u_long __prog,u_long __vers,u_long __proc,
                      xdrproc_t __xdrargs,caddr_t __argsp,xdrproc_t __xdrres,caddr_t __resp,
                      timeval __tout,u_long *__port_ptr)

{
  clnt_stat cVar1;
  CLIENT *pCVar2;
  int local_54;
  u_long *local_50 [2];
  caddr_t local_40;
  xdrproc_t pxStack_38;
  u_long local_30;
  u_long local_28;
  u_long uStack_20;
  caddr_t local_10;
  xdrproc_t pxStack_8;
  
  local_54 = -1;
  __addr->sin_port = 0x6f00;
  pCVar2 = clntudp_create(__addr,100000,2,(timeval)ZEXT816(3),&local_54);
  if (pCVar2 == (CLIENT *)0x0) {
    cVar1 = RPC_FAILED;
  }
  else {
    local_50[0] = __port_ptr;
    local_40 = __resp;
    pxStack_38 = __xdrres;
    local_30 = __prog;
    local_28 = __vers;
    uStack_20 = __proc;
    local_10 = __argsp;
    pxStack_8 = __xdrargs;
    cVar1 = (*pCVar2->cl_ops->cl_call)
                      (pCVar2,5,xdr_rmtcall_args,(caddr_t)&local_30,xdr_rmtcallres,(caddr_t)local_50
                       ,__tout);
    (*pCVar2->cl_ops->cl_destroy)(pCVar2);
  }
  __addr->sin_port = 0;
  return cVar1;
}

