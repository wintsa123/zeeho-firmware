// 功能：功能未能确认；可见对 __rpc_thread_createerr、strerror_r 的调用。
// rea decompile_all
// name: clnt_spcreateerror
// address: 0x1f2710
// body: available
// range: 0x1f2710-0x1f27ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * clnt_spcreateerror(char *__msg)

{
  clnt_stat __num;
  int iVar1;
  rpc_createerr *prVar2;
  char *param3;
  long lVar3;
  void *__ptr;
  char *param4;
  char *param5;
  char *local_408;
  char acStack_400 [1024];
  
  prVar2 = __rpc_thread_createerr();
  __num = prVar2->cf_stat;
  if (__num == RPC_SYSTEMERROR) {
    param5 = strerror_r((prVar2->cf_error).ru.RE_errno,acStack_400,0x400);
    __num = prVar2->cf_stat;
    param4 = " - ";
  }
  else if (__num == RPC_RPCBFAILURE) {
    param5 = clnt_sperrno((prVar2->cf_error).re_status);
    __num = prVar2->cf_stat;
    param4 = " - ";
  }
  else {
    param5 = "";
    param4 = "";
  }
  param3 = clnt_sperrno(__num);
  iVar1 = asprintf(&local_408,"%s: %s%s%s\n",__msg,param3,param4,param5);
  if (iVar1 < 0) {
    return (char *)0x0;
  }
  lVar3 = FUN_001f4bb8();
  __ptr = *(void **)(lVar3 + 0xb0);
  *(char **)(lVar3 + 0xb0) = local_408;
  free(__ptr);
  return local_408;
}

