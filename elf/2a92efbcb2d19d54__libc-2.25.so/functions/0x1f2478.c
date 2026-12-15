// 功能：功能未能确认；可见对 clnt_sperrno、strerror_r 的调用。
// rea decompile_all
// name: clnt_sperror
// address: 0x1f2478
// body: available
// range: 0x1f2478-0x1f26bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * clnt_sperror(CLIENT *__clnt,char *__msg)

{
  int iVar1;
  char *param3;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  void *__ptr;
  char *local_420;
  rpc_err local_418;
  char acStack_400 [1024];
  
  (*__clnt->cl_ops->cl_geterr)(__clnt,&local_418);
  param3 = clnt_sperrno(local_418.re_status);
  if (local_418.re_status != RPC_VERSMISMATCH) {
    if (local_418.re_status < RPC_AUTHERROR) {
      if ((local_418.re_status < RPC_TIMEDOUT) && (RPC_CANTDECODERES < local_418.re_status)) {
        pcVar3 = strerror_r(local_418.ru.RE_errno,acStack_400,0x400);
        iVar1 = asprintf(&local_420,"%s: %s; errno = %s\n",__msg,param3,pcVar3);
        goto joined_r0x001f25a0;
      }
LAB_001f2600:
      iVar1 = asprintf(&local_420,"%s: %s\n",__msg,param3);
      goto joined_r0x001f25a0;
    }
    if (local_418.re_status != RPC_PROGVERSMISMATCH) {
      if (local_418.re_status < RPC_PROCUNAVAIL) {
        if (local_418.re_status == RPC_AUTHERROR) {
          lVar2 = 0;
          uVar4 = 0;
          while (local_418.ru.RE_errno != uVar4) {
            lVar2 = lVar2 + 1;
            if (lVar2 == 8) goto LAB_001f250c;
            uVar4 = *(uint *)(&UNK_00219880 + lVar2 * 8);
          }
          lVar2 = dcgettext(&_libc_intl_domainname,
                            "Authentication OK" + *(uint *)(&UNK_00219884 + lVar2 * 8),5);
          if (lVar2 == 0) {
LAB_001f250c:
            pcVar3 = (char *)dcgettext(&_libc_intl_domainname,
                                       "%s: %s; why = (unknown authentication error - %d)\n",5);
            iVar1 = asprintf(&local_420,pcVar3,__msg,param3,(ulong)local_418.ru.RE_why);
          }
          else {
            pcVar3 = (char *)dcgettext(&_libc_intl_domainname,"%s: %s; why = %s\n",5);
            iVar1 = asprintf(&local_420,pcVar3,__msg,param3,lVar2);
          }
          goto joined_r0x001f25a0;
        }
        if (local_418.re_status == RPC_PROGUNAVAIL) goto LAB_001f2600;
      }
      else if (local_418.re_status < RPC_INTR) goto LAB_001f2600;
      iVar1 = asprintf(&local_420,"%s: %s; s1 = %lu, s2 = %lu",__msg,param3,
                       CONCAT44(local_418.ru.RE_vers.low._4_4_,local_418.ru.RE_errno),
                       local_418.ru.RE_vers.high);
      goto joined_r0x001f25a0;
    }
  }
  pcVar3 = (char *)dcgettext(&_libc_intl_domainname,"%s: %s; low version = %lu, high version = %lu",
                             5);
  iVar1 = asprintf(&local_420,pcVar3,__msg,param3,
                   CONCAT44(local_418.ru.RE_vers.low._4_4_,local_418.ru.RE_errno),
                   local_418.ru.RE_vers.high);
joined_r0x001f25a0:
  if (iVar1 < 0) {
    return (char *)0x0;
  }
  lVar2 = FUN_001f4bb8();
  __ptr = *(void **)(lVar2 + 0xb0);
  *(char **)(lVar2 + 0xb0) = local_420;
  free(__ptr);
  return local_420;
}

