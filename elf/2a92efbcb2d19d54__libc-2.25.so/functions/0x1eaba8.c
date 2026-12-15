// 功能：功能未能确认；可见对 calloc、xdrmem_create 的调用。
// rea decompile_all
// name: clntraw_create
// address: 0x1eaba8
// body: available
// range: 0x1eaba8-0x1eacb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CLIENT * clntraw_create(u_long __prog,u_long __vers)

{
  XDR *__xdrs;
  bool_t bVar1;
  undefined4 uVar2;
  long lVar3;
  AUTH *pAVar4;
  char *__s;
  _func_6321 *p_Var5;
  CLIENT *pCVar6;
  rpc_msg rStack_60;
  
  lVar3 = FUN_001f4bb8();
  pCVar6 = *(CLIENT **)(lVar3 + 0xb8);
  if (pCVar6 == (CLIENT *)0x0) {
    pCVar6 = calloc(1,0x22c8);
    if (pCVar6 == (CLIENT *)0x0) {
      return (CLIENT *)0x0;
    }
    *(CLIENT **)(lVar3 + 0xb8) = pCVar6;
  }
  __xdrs = (XDR *)(pCVar6 + 1);
  rStack_60.rm_direction = CALL;
  rStack_60.ru.RM_cmb.cb_rpcvers = 2;
  rStack_60.ru.RM_cmb.cb_prog = __prog;
  rStack_60.ru.RM_cmb.cb_vers = __vers;
  xdrmem_create(__xdrs,(caddr_t)&pCVar6[0x171].cl_private,0x18,XDR_ENCODE);
  bVar1 = xdr_callhdr(__xdrs,&rStack_60);
  if (bVar1 == 0) {
    __s = (char *)dcgettext(&_libc_intl_domainname,"clnt_raw.c: fatal header serialization error",5)
    ;
    perror(__s);
  }
  uVar2 = (*(pCVar6[1].cl_ops)->cl_destroy)((CLIENT *)__xdrs);
  p_Var5 = pCVar6[1].cl_ops[1].cl_abort;
  *(undefined4 *)&pCVar6[0x172].cl_private = uVar2;
  if (p_Var5 != (_func_6321 *)0x0) {
    (*p_Var5)(__xdrs);
  }
  xdrmem_create(__xdrs,(caddr_t)(pCVar6 + 3),0x2260,XDR_FREE);
  pCVar6->cl_ops = (clnt_ops *)&PTR_FUN_002462b8;
  pAVar4 = authnone_create();
  pCVar6->cl_auth = pAVar4;
  return pCVar6;
}

