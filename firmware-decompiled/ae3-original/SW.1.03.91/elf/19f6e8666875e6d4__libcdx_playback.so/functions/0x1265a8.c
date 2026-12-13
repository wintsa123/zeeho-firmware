// 功能：功能未能确认；可见对 sem_init 的调用。
// rea decompile_all
// name: BaseCompInit
// address: 0x1265a8
// body: available
// range: 0x1265a8-0x1266e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int BaseCompInit(BaseCompCtx *p,char *name,AwMessageQueue *mq,BaseMsgHandler *handler)

{
  msgHandlerT p_Var1;
  int iVar2;
  BaseMsgHandler *handler_local;
  AwMessageQueue *mq_local;
  char *name_local;
  BaseCompCtx *p_local;
  size_t i;
  
  if ((((p == (BaseCompCtx *)0x0) || (name == (char *)0x0)) || (mq == (AwMessageQueue *)0x0)) ||
     (handler == (BaseMsgHandler *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mp %p, name %p, mq %p, handler %p\x1b[0m\n",_usleep,
             "awplayer","BaseCompInit",0x17,p,name,mq,handler);
    }
    iVar2 = -1;
  }
  else {
    p->name = name;
    p->mq = mq;
    for (i = 0; i < 6; i = i + 1) {
      sem_init((sem_t *)(p->replySem + i),0,0);
    }
    p_Var1 = handler->stop;
    (p->handler).start = handler->start;
    (p->handler).stop = p_Var1;
    p_Var1 = handler->reset;
    (p->handler).pause = handler->pause;
    (p->handler).reset = p_Var1;
    p_Var1 = handler->quit;
    (p->handler).setEos = handler->setEos;
    (p->handler).quit = p_Var1;
    (p->handler).field_6.continueWork = (handler->field_6).continueWork;
    iVar2 = 0;
  }
  return iVar2;
}

