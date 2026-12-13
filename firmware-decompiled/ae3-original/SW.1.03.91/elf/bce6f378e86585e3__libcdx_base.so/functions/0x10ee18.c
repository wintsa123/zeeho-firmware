// 功能：功能未能确认；可见对 CdxMessageWhat、calloc 的调用。
// rea decompile_all
// name: __SDSMsgRecv
// address: 0x10ee18
// body: available
// range: 0x10ee18-0x10f0fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10f0ec to 0x104930 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __SDSMsgRecv(CdxHandlerItfT *itf,CdxMessageT *msg)

{
  cdx_int32 cVar1;
  int iVar2;
  time_t tVar3;
  CdxMessageT *msg_00;
  undefined8 *__arg;
  CdxMetaT *pCVar4;
  CdxMessageT *msg_local;
  CdxHandlerItfT *itf_local;
  pthread_t pid;
  char *hostname;
  timespec abstime;
  ResponeHook hook;
  int ret;
  SearchItemT *searchArg;
  CdxMessageT *msg_1;
  CdxHandlerItfT *__mptr;
  SDSInstanceS *instance;
  
  cVar1 = CdxMessageWhat(msg);
  if (cVar1 == 0) {
    __arg = calloc(1,0x220);
    *__arg = itf;
    pCVar4 = CdxMessageGetMeta(msg);
    CdxMetaFindObject(pCVar4,(cdx_char *)"hostname",&hostname);
    pCVar4 = CdxMessageGetMeta(msg);
    CdxMetaFindInt32(pCVar4,"port",(cdx_int32 *)(__arg + 0x41));
    pCVar4 = CdxMessageGetMeta(msg);
    CdxMetaFindObject(pCVar4,(cdx_char *)"userHdr",(void **)(__arg + 0x42));
    pCVar4 = CdxMessageGetMeta(msg);
    CdxMetaFindObject(pCVar4,(cdx_char *)"ResponeHook",(void **)(__arg + 0x43));
    strcpy((char *)(__arg + 1),hostname);
    iVar2 = pthread_create(&pid,(pthread_attr_t *)0x0,SDSNetSearchWrap,__arg);
    if (iVar2 != 0) {
      if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
        printf("%s: %s <%s:%u>: dns search thread creat fail!\n",PTR_s_DEBUG_00124538,"awplayer",
               "__SDSMsgRecv",0xe8);
      }
      (*(code *)__arg[0x43])(__arg[0x42],2,0);
      free(__arg);
    }
    pCVar4 = CdxMessageGetMeta(msg);
    CdxMetaClear(pCVar4);
  }
  else {
    if (cVar1 != 1) {
      if (GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcheck (%s) failed:should not be here.\x1b[0m\n",
               PTR_s_ERROR_00124550,"awplayer","__SDSMsgRecv",0xf2,&DAT_00112028);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","./SmartDnsService.c",0xf2,"__SDSMsgRecv");
    }
    SDSPollWrap((SDSInstanceS *)itf);
    tVar3 = time((time_t *)0x0);
    abstime.tv_sec = tVar3 + 1;
    abstime.tv_nsec = 0;
    pthread_mutex_lock((pthread_mutex_t *)(itf + 0x11));
    pthread_cond_timedwait
              ((pthread_cond_t *)(itf + 0xb),(pthread_mutex_t *)(itf + 0x11),(timespec *)&abstime);
    pthread_mutex_unlock((pthread_mutex_t *)(itf + 0x11));
    msg_00 = __CdxMessageCreate((AwPoolT *)itf[2].ops,1,(CdxHandlerT *)itf[1].ops,
                                "./SmartDnsService.c",0xd4);
    CdxMessagePostUs(msg_00,0);
  }
  return;
}

