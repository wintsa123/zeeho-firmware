// 功能：功能未能确认；可见对 sp、wp 的调用。
// rea decompile_all
// name: android::Thread::_threadLoop
// address: 0x1123a4
// body: available
// range: 0x1123a4-0x1125af inclusive
// range: 0x1125e4-0x1125ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t android::Thread::_threadLoop(void *user)

{
  bool bVar1;
  int32_t iVar2;
  int extraout_w1;
  int extraout_w1_00;
  int iVar3;
  int extraout_w1_01;
  int __in_chrg;
  int extraout_w1_02;
  int __in_chrg_00;
  void *user_local;
  Autolock _l;
  wp<android::Thread> weak;
  sp<android::Thread> strong;
  sp<android::Thread> sStack_18;
  Thread *self;
  bool result;
  bool first;
  
  self = user;
  sp<android::Thread>::sp(&strong,(sp<android::Thread> *)((long)user + 0x80));
                    /* try { // try from 001123d4 to 001123d7 has its CatchHandler @ 001125d0 */
  wp<android::Thread>::wp(&weak,&strong);
                    /* try { // try from 001123e0 to 00112563 has its CatchHandler @ 001125c0 */
  sp<android::Thread>::clear(&self->mHoldSelf);
  first = true;
  do {
    if (first == false) {
      iVar2 = (*self->_vptr_Thread[5])(self);
      result = SUB41(iVar2,0);
    }
    else {
      first = false;
      iVar2 = (*self->_vptr_Thread[4])(self);
      self->mStatus = iVar2;
      result = self->mStatus == 0;
      if ((!result) || (bVar1 = exitPending(self), bVar1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        iVar2 = (*self->_vptr_Thread[5])(self);
        result = SUB41(iVar2,0);
      }
    }
    Mutex::Autolock::Autolock(&_l,&self->mLock);
    if ((result == true) && (self->mExitPending == false)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar3 = extraout_w1;
    if (bVar1) {
      self->mExitPending = true;
      self->mRunning = false;
      self->mThread = (thread_id_t)0xffffffffffffffff;
      Condition::broadcast(&self->mThreadExitedCondition);
      iVar3 = extraout_w1_00;
    }
    Mutex::Autolock::~Autolock(&_l,iVar3);
    iVar3 = extraout_w1_01;
    if (bVar1) break;
    sp<android::Thread>::clear(&strong);
    wp<android::Thread>::promote(&weak);
                    /* try { // try from 0011256c to 0011256f has its CatchHandler @ 001125b0 */
    sp<android::Thread>::operator=(&strong,&sStack_18);
    sp<android::Thread>::~sp(&sStack_18,__in_chrg);
    bVar1 = sp<android::Thread>::operator!=(&strong,(Thread *)0x0);
    iVar3 = extraout_w1_02;
  } while (bVar1);
  wp<android::Thread>::~wp(&weak,iVar3);
  sp<android::Thread>::~sp(&strong,__in_chrg_00);
  return 0;
}

