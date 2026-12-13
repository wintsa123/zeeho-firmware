// 功能：功能未能确认；可见对 yp_master、host2netname 的调用。
// rea decompile_all
// name: FUN_00105c9c
// address: 0x105c9c
// body: available
// range: 0x105c9c-0x105c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00105c9c(char *param_1,char *param_2,uint param_3,long param_4,undefined4 param_5,
                long param_6,undefined4 param_7)

{
  int iVar1;
  bool_t bVar2;
  clnt_stat cVar3;
  CLIENT *__clnt;
  AUTH *pAVar4;
  char *pcVar5;
  code *pcVar6;
  int iStack_144;
  char *pcStack_140;
  sockaddr sStack_138;
  char *pcStack_128;
  undefined4 uStack_120;
  long lStack_118;
  undefined4 uStack_110;
  long lStack_108;
  char acStack_100 [256];
  
  iStack_144 = 0;
  if ((param_1 == (char *)0x0 || param_2 == (char *)0x0) || param_4 == 0) {
    return 1;
  }
  if (param_6 == 0 && param_3 != 3) {
    return 1;
  }
  pcStack_128 = param_2;
  uStack_120 = param_5;
  lStack_118 = param_4;
  uStack_110 = param_7;
  lStack_108 = param_6;
  iVar1 = yp_master(param_1,param_2,&pcStack_140);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = host2netname(acStack_100,pcStack_140,param_1);
  if (iVar1 == 0) {
    pcVar5 = (char *)__dcgettext(&_libc_intl_domainname,
                                 "yp_update: cannot convert host to netname\n",5);
    fputs(pcVar5,_stderr);
    free(pcStack_140);
    return 6;
  }
  __clnt = clnt_create(pcStack_140,0x186bc,1,"tcp");
  free(pcStack_140);
  if (__clnt == (CLIENT *)0x0) {
    clnt_pcreateerror("yp_update: clnt_create");
    return 2;
  }
  bVar2 = (*__clnt->cl_ops->cl_control)(__clnt,3,(char *)&sStack_138);
  if (bVar2 == 0) {
    pcVar5 = (char *)__dcgettext(&_libc_intl_domainname,"yp_update: cannot get server address\n",5);
    fputs(pcVar5,_stderr);
    return 2;
  }
  if (param_3 == 3) {
    pcVar6 = xdr_ypdelete_args;
LAB_00105e10:
    pAVar4 = authdes_create(acStack_100,0x3c,&sStack_138,(des_block *)0x0);
    __clnt->cl_auth = pAVar4;
    if (pAVar4 == (AUTH *)0x0) {
      pAVar4 = authunix_create_default();
      __clnt->cl_auth = pAVar4;
    }
    while (cVar3 = (*__clnt->cl_ops->cl_call)
                             (__clnt,(ulong)param_3,pcVar6,(caddr_t)&pcStack_128,xdr_u_int,
                              (caddr_t)&iStack_144,(timeval)ZEXT816(0x19)), cVar3 == RPC_AUTHERROR)
    {
      pAVar4 = __clnt->cl_auth;
      if ((pAVar4->ah_cred).oa_flavor != 3) {
        return 0xf;
      }
      (*pAVar4->ah_ops->ah_destroy)(pAVar4);
      pAVar4 = authunix_create_default();
      __clnt->cl_auth = pAVar4;
    }
    if (cVar3 != RPC_SUCCESS) {
      clnt_perror(__clnt,"yp_update: clnt_call");
      iStack_144 = 2;
    }
  }
  else {
    if (param_3 < 4) {
      if (param_3 != 0) goto LAB_00105e00;
    }
    else if (param_3 == 4) {
LAB_00105e00:
      pcVar6 = xdr_ypupdate_args;
      goto LAB_00105e10;
    }
    iStack_144 = 1;
  }
  return iStack_144;
}

