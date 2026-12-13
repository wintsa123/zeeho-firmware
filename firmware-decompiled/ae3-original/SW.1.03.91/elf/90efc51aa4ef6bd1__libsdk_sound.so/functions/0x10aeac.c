// 功能：构造 WarnHandle 对象。
// rea decompile_all
// name: WarnHandle::WarnHandle
// address: 0x10aeac
// body: available
// range: 0x10aeac-0x10af4f inclusive
// range: 0x10af8c-0x10af97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8b73d13b59ba291e3d169f738387c8e7d04970b28789c5e74e82879199fef849
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* DWARF original prototype: void WarnHandle(WarnHandle * this, int __in_chrg, void * * __vtt_parm)
    */

void __thiscall WarnHandle::WarnHandle(WarnHandle *this,int __in_chrg,void **__vtt_parm)

{
  WarnHandle *this_local;
  
  android::RefBase::RefBase((RefBase *)&this->field_0xc0);
                    /* try { // try from 0010aee4 to 0010aee7 has its CatchHandler @ 0010af74 */
  android::Thread::Thread(&this->super_Thread,true);
  *(undefined ***)this = &PTR__WarnHandle_0011cc18;
  *(undefined ***)&this->field_0xc0 = &PTR__WarnHandle_0011cc80;
  this->playType = 0;
  this->mRequestExit = false;
  pthread_mutex_init((pthread_mutex_t *)&this->mWarnhandleMutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&this->mWarnhandleCond,(pthread_condattr_t *)0x0);
                    /* try { // try from 0010af48 to 0010af4b has its CatchHandler @ 0010af50 */
  startThread(this);
  return;
}

