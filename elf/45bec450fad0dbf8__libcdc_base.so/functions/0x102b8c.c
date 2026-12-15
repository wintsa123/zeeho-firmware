// 功能：功能未能确认；可见对 cdc_malloc、strdup 的调用。
// rea decompile_all
// name: CdcMessageQueueCreate
// address: 0x102b8c
// body: available
// range: 0x102b8c-0x102e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


CdcMessageQueue * CdcMessageQueueCreate(int nMaxMessageNum,char *pName)

{
  CdcMessageQueue *__s;
  char *pcVar1;
  MessageNode *pMVar2;
  CdcMessage *pCVar3;
  char *pName_local;
  int nMaxMessageNum_local;
  MessageQueueContext *mqCtx;
  size_t nMessageSize;
  int j;
  int i;
  
  if (GLOBAL_LOG_LEVEL < LOG_LEVEL_INFO) {
    printf("%s: %s <%s:%u>: nMessageSize = %d\n",PTR_s_DEBUG_001182a0,"cedarc",
           "CdcMessageQueueCreate",0x33,0x28);
  }
  __s = cdc_malloc(0x80,"CdcMessageQueueCreate",0x35);
  if (__s == (CdcMessageQueue *)0x0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m%s, allocate memory fail.\x1b[0m\n",PTR_s_ERROR_001182b8,
             "cedarc","CdcMessageQueueCreate",0x38,pName);
    }
    __s = (CdcMessageQueue *)0x0;
  }
  else {
    memset(__s,0,0x80);
    if (pName != (char *)0x0) {
      pcVar1 = strdup(pName);
      __s->pName = pcVar1;
    }
    pMVar2 = cdc_calloc(nMaxMessageNum,0x18,"CdcMessageQueueCreate",0x40);
    __s->Nodes = pMVar2;
    if (__s->Nodes == (MessageNode *)0x0) {
      if (GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m%s, allocate memory for message nodes fail.\x1b[0m\n",
               PTR_s_ERROR_001182b8,"cedarc","CdcMessageQueueCreate",0x43,__s->pName);
      }
      if (__s->pName != (char *)0x0) {
        cdc_free(__s->pName);
      }
      cdc_free(__s);
      __s = (CdcMessageQueue *)0x0;
    }
    else {
      for (i = 0; i < nMaxMessageNum; i = i + 1) {
        pMVar2 = __s->Nodes;
        pCVar3 = cdc_calloc(1,0x28,"CdcMessageQueueCreate",0x4d);
        pMVar2[i].msg = pCVar3;
        if (__s->Nodes[i].msg == (CdcMessage *)0x0) {
          for (j = 0; j < i; j = j + 1) {
            cdc_free(__s->Nodes[j].msg);
          }
          cdc_free(__s->pName);
          cdc_free(__s->Nodes);
          cdc_free(__s);
          return (CdcMessageQueue *)0x0;
        }
      }
      __s->nMaxMessageNum = nMaxMessageNum;
      __s->nMessageSize = 0x28;
      pthread_mutex_init((pthread_mutex_t *)&__s->mutex,(pthread_mutexattr_t *)0x0);
      sem_init((sem_t *)&__s->sem,0,0);
    }
  }
  return __s;
}

