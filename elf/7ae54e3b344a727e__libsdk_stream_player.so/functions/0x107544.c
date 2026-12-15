// 功能：构造 AWStreamPlayerImpl 对象。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::AWStreamPlayerImpl
// address: 0x107544
// body: available
// range: 0x107544-0x1077b7 inclusive
// range: 0x1077e0-0x1077ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::AWStreamPlayerImpl(awstreamplayer::PlayerParam_*) */

void __thiscall
awstreamplayer::AWStreamPlayerImpl::AWStreamPlayerImpl
          (AWStreamPlayerImpl *this,PlayerParam_ *param_1)

{
  void *pvVar1;
  ulong uVar2;
  
  AWStreamPlayer::AWStreamPlayer((AWStreamPlayer *)this);
  *(undefined ***)this = &PTR_resetPPS_0011ecd0;
                    /* try { // try from 00107580 to 00107583 has its CatchHandler @ 001077cc */
  std::
  queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
  ::
  queue<std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>,void>
            ((queue<awstreamplayer::AWStreamPlayerImpl::videoData_,std::deque<awstreamplayer::AWStreamPlayerImpl::videoData_,std::allocator<awstreamplayer::AWStreamPlayerImpl::videoData_>>>
              *)(this + 0x340));
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined8 *)(this + 0x1b0) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x110) = 0xffffffff;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined8 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x178) = 0xffffffff;
  *(undefined4 *)(this + 0x33c) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 600),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(this + 0x288),(pthread_condattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2b8),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(this + 0x2e8),(pthread_condattr_t *)0x0);
  sem_init((sem_t *)(this + 0x318),0,0);
                    /* try { // try from 0010762c to 001077b3 has its CatchHandler @ 001077b8 */
  setDecodeState(this,0xffffffff);
  pvVar1 = operator_new(0x54);
  *(void **)(this + 0x230) = pvVar1;
  if (param_1 == (PlayerParam_ *)0x0) {
    *(undefined4 *)(*(long *)(this + 0x230) + 8) = 0x500;
    *(undefined4 *)(*(long *)(this + 0x230) + 0xc) = 800;
    *(undefined4 *)(*(long *)(this + 0x230) + 0x28) = 2;
    *(undefined4 *)(*(long *)(this + 0x230) + 0x2c) = 0x115;
  }
  else {
    memcpy(*(void **)(this + 0x230),param_1,0x54);
  }
  if (2 < DAT_0011f580) {
    printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d initial:(%d,%d)[%d:%d],(%d,%d)[%d:%d]\n",
           "AWStreamPlayer.cpp","AWStreamPlayerImpl",0x153,(ulong)**(uint **)(this + 0x230),
           (ulong)*(uint *)(*(long *)(this + 0x230) + 4),
           (ulong)*(uint *)(*(long *)(this + 0x230) + 8),
           (ulong)*(uint *)(*(long *)(this + 0x230) + 0xc),
           *(undefined4 *)(*(long *)(this + 0x230) + 0x10),
           *(undefined4 *)(*(long *)(this + 0x230) + 0x14),
           *(undefined4 *)(*(long *)(this + 0x230) + 0x18),
           *(undefined4 *)(*(long *)(this + 0x230) + 0x1c));
  }
  uVar2 = initial(this);
  if (((uVar2 >> 0x1f & 1) != 0) && (1 < DAT_0011f580)) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d AWStreamPlayer initial failed!\n",
           "AWStreamPlayer.cpp","AWStreamPlayerImpl",0x157);
  }
  setDecodeState(this,0);
  return;
}

