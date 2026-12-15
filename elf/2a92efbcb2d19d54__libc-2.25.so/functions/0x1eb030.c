// 功能：功能未能确认；可见对 clntudp_bufcreate、dcgettext 的调用。
// rea decompile_all
// name: pmap_set
// address: 0x1eb030
// body: available
// range: 0x1eb030-0x1eb157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool_t pmap_set(u_long __program,u_long __vers,int __protocol,u_short __port)

{
  int iVar1;
  clnt_stat cVar2;
  CLIENT *__clnt;
  char *__msg;
  int local_38;
  bool_t local_34;
  sockaddr_in sStack_30;
  u_long local_20;
  u_long uStack_18;
  long local_10;
  ulong uStack_8;
  
  local_38 = -1;
  iVar1 = FUN_001eaf70(&sStack_30);
  if ((iVar1 == 0) ||
     (__clnt = clntudp_bufcreate(&sStack_30,100000,2,(timeval)ZEXT816(5),&local_38,400,400),
     __clnt == (CLIENT *)0x0)) {
    return 0;
  }
  local_20 = __program;
  uStack_18 = __vers;
  local_10 = (long)__protocol;
  uStack_8 = (ulong)__port;
  cVar2 = (*__clnt->cl_ops->cl_call)
                    (__clnt,1,xdr_pmap,(caddr_t)&local_20,xdr_bool,(caddr_t)&local_34,
                     (timeval)ZEXT816(0x3c));
  if (cVar2 != RPC_SUCCESS) {
    __msg = (char *)dcgettext(&_libc_intl_domainname,"Cannot register service",5);
    clnt_perror(__clnt,__msg);
    local_34 = 0;
  }
  (*__clnt->cl_ops->cl_destroy)(__clnt);
  return local_34;
}

