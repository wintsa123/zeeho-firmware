// 功能：使用互斥锁并通过条件变量通知等待者。
// rea decompile_all
// name: SDSRequest
// address: 0x10f204
// body: available
// range: 0x10f204-0x10f3bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SDSRequest(char *hostname,int port,addrinfo **pAddr,void *userHdr,ResponeHook hook)

{
  int iVar1;
  SDSInstanceS *instance_00;
  addrinfo *paVar2;
  CdxMessageT *msg_00;
  CdxMetaT *pCVar3;
  ResponeHook hook_local;
  void *userHdr_local;
  addrinfo **pAddr_local;
  int port_local;
  char *hostname_local;
  addrinfo *ai;
  SDSInstanceS *instance;
  CdxMessageT *msg;
  
  if (hostname == (char *)0x0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mhostname null...\x1b[0m\n",PTR_s_ERROR_00124550,"awplayer",
             "SDSRequest",0x125);
    }
    iVar1 = -1;
  }
  else {
    instance_00 = SDSGetInstance();
    paVar2 = SDSCacheSearch(instance_00,hostname,port);
    if (paVar2 == (addrinfo *)0x0) {
      msg_00 = __CdxMessageCreate(instance_00->pool,0,instance_00->msgHdr,"./SmartDnsService.c",
                                  0x130);
      pCVar3 = CdxMessageGetMeta(msg_00);
      CdxMetaSetObject(pCVar3,(cdx_char *)"hostname",hostname);
      pCVar3 = CdxMessageGetMeta(msg_00);
      CdxMetaSetInt32(pCVar3,"port",port);
      pCVar3 = CdxMessageGetMeta(msg_00);
      CdxMetaSetObject(pCVar3,(cdx_char *)"userHdr",userHdr);
      pCVar3 = CdxMessageGetMeta(msg_00);
      CdxMetaSetObject(pCVar3,(cdx_char *)"ResponeHook",hook);
      CdxMessagePostUs(msg_00,0);
      pthread_mutex_lock((pthread_mutex_t *)&instance_00->condMutex);
      pthread_cond_signal((pthread_cond_t *)&instance_00->cond);
      pthread_mutex_unlock((pthread_mutex_t *)&instance_00->condMutex);
      iVar1 = 1;
    }
    else {
      *pAddr = paVar2;
      iVar1 = 0;
    }
  }
  return iVar1;
}

