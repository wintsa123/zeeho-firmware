// 功能：功能未能确认；可见对 strdup、calloc 的调用。
// rea decompile_all
// name: AwMessageQueueCreate__
// address: 0x10623c
// body: available
// range: 0x10623c-0x1064af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f7fdc21d851f256a2f5b6b86c906eab83218a34ca55a448961acd40de57ed854
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


AwMessageQueue * AwMessageQueueCreate__(int nMaxMessageNum,char *pName,size_t nMessageSize)

{
  AwMessageQueue *__s;
  char *pcVar1;
  MessageNode *pMVar2;
  AwMessage *pAVar3;
  size_t nMessageSize_local;
  char *pName_local;
  int nMaxMessageNum_local;
  MessageQueueContext *mqCtx;
  int j;
  int i;
  
  __s = malloc(0x80);
  if (__s == (AwMessageQueue *)0x0) {
    if (GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31m%s, allocate memory fail.\x1b[0m\n",PTR_s_ERROR_00124550,
             "awplayer","AwMessageQueueCreate__",0x3f,pName);
    }
    __s = (AwMessageQueue *)0x0;
  }
  else {
    memset(__s,0,0x80);
    if (pName != (char *)0x0) {
      pcVar1 = strdup(pName);
      __s->pName = pcVar1;
    }
    pMVar2 = calloc((long)nMaxMessageNum,0x18);
    __s->Nodes = pMVar2;
    if (__s->Nodes == (MessageNode *)0x0) {
      if (GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31m%s, allocate memory for message nodes fail.\x1b[0m\n",
               PTR_s_ERROR_00124550,"awplayer","AwMessageQueueCreate__",0x4a,__s->pName);
      }
      if (__s->pName != (char *)0x0) {
        free(__s->pName);
      }
      free(__s);
      __s = (AwMessageQueue *)0x0;
    }
    else {
      for (i = 0; i < nMaxMessageNum; i = i + 1) {
        pMVar2 = __s->Nodes;
        pAVar3 = calloc(1,nMessageSize);
        pMVar2[i].msg = pAVar3;
        if (__s->Nodes[i].msg == (AwMessage *)0x0) {
          for (j = 0; j < i; j = j + 1) {
            free(__s->Nodes[j].msg);
          }
          free(__s->pName);
          free(__s->Nodes);
          free(__s);
          return (AwMessageQueue *)0x0;
        }
      }
      __s->nMaxMessageNum = nMaxMessageNum;
      __s->nMessageSize = nMessageSize;
      pthread_mutex_init((pthread_mutex_t *)&__s->mutex,(pthread_mutexattr_t *)0x0);
      sem_init((sem_t *)&__s->sem,0,0);
    }
  }
  return __s;
}

