// 功能：功能未能确认；可见对 Mutex::Autolock::Autolock、androidCreateRawThreadEtc 的调用。
// rea decompile_all
// name: android::Thread::run
// address: 0x112230
// body: available
// range: 0x112230-0x112383 inclusive
// range: 0x112398-0x1123a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a726dd7d7d859ab725497a6e22982bc32e7ab494ab2a6d3d9fede1e6aced6cfa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: status_t run(Thread * this, char * name, int32_t priority, size_t
   stack) */

status_t __thiscall android::Thread::run(Thread *this,char *name,int32_t priority,size_t stack)

{
  int32_t iVar1;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  int extraout_w1_02;
  int __in_chrg;
  status_t sVar2;
  size_t stack_local;
  int32_t priority_local;
  char *name_local;
  Thread *this_local;
  Autolock _l;
  bool res;
  
  Mutex::Autolock::Autolock(&_l,&this->mLock);
  if (this->mRunning == false) {
    this->mStatus = 0;
    this->mExitPending = false;
    this->mThread = (thread_id_t)0xffffffffffffffff;
                    /* try { // try from 001122a0 to 00112367 has its CatchHandler @ 00112384 */
    sp<android::Thread>::operator=(&this->mHoldSelf,this);
    this->mRunning = true;
    if (this->mCanCallJava == false) {
      iVar1 = androidCreateRawThreadEtc(_threadLoop,this,name,priority,stack,&this->mThread);
      res = iVar1 != 0;
      __in_chrg = extraout_w1_01;
    }
    else {
      res = createThreadEtc(_threadLoop,this,name,priority,stack,&this->mThread);
      __in_chrg = extraout_w1_00;
    }
    if (res == true) {
      sVar2 = 0;
    }
    else {
      this->mStatus = -0x80000000;
      this->mRunning = false;
      this->mThread = (thread_id_t)0xffffffffffffffff;
      sp<android::Thread>::clear(&this->mHoldSelf);
      sVar2 = -0x80000000;
      __in_chrg = extraout_w1_02;
    }
  }
  else {
    sVar2 = -0x26;
    __in_chrg = extraout_w1;
  }
  Mutex::Autolock::~Autolock(&_l,__in_chrg);
  return sVar2;
}

