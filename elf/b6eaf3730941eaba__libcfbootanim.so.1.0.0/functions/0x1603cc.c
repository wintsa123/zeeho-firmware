// 功能：BootAnimationService：停止 Play。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::stopPlay
// address: 0x1603cc
// body: available
// range: 0x1603cc-0x16060f inclusive
// range: 0x16065c-0x16066b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::stopPlay() */

undefined4 __thiscall
mmi::boot_animation::BootAnimationService::stopPlay(BootAnimationService *this)

{
  char cVar1;
  long *plVar2;
  code *pcVar3;
  undefined4 unaff_w22;
  lock_guard<std::mutex> alStack_38 [8];
  vector avStack_30 [24];
  allocator<unsigned_char> aaStack_18 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)(this + 0x58));
  cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0x18),5);
  if (cVar1 == '\x01') {
    std::atomic<bool>::operator=((atomic<bool> *)(this + 0x18),false);
  }
  else {
                    /* try { // try from 00160434 to 00160437 has its CatchHandler @ 00160610 */
    _mmi_vlog(6,"BootAni",0x1ce,"Animation not running, nothing to stop");
    unaff_w22 = 0;
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  if (cVar1 == '\x01') {
    std::condition_variable::notify_all();
    cVar1 = std::thread::joinable((thread *)(this + 0x20));
    if (cVar1 != '\0') {
      std::thread::join();
    }
    if ((*(long *)(this + 0x48) != 0) && (*(long *)(this + 0x48) != -1)) {
      memset(*(void **)(this + 0x48),0,*(size_t *)(this + 0x38));
      munmap(*(void **)(this + 0x48),*(size_t *)(this + 0x38));
      *(undefined8 *)(this + 0x48) = 0;
    }
    if (-1 < *(int *)(this + 0x40)) {
      close(*(int *)(this + 0x40));
      *(undefined4 *)(this + 0x40) = 0xffffffff;
    }
    if (*(long *)(this + 0x28) != 0) {
      if (*(long *)(this + 0x28) != 0) {
        operator_delete__(*(void **)(this + 0x28));
      }
      *(undefined8 *)(this + 0x28) = 0;
    }
    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00160584 to 00160587 has its CatchHandler @ 00160624 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              (avStack_30,&DAT_00173648,1,aaStack_18);
    std::allocator<unsigned_char>::~allocator(aaStack_18);
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xc0));
    pcVar3 = *(code **)(*plVar2 + 0x20);
                    /* try { // try from 001605b8 to 001605bb has its CatchHandler @ 00160648 */
    std::
    make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
              (avStack_30);
                    /* try { // try from 001605cc to 001605cf has its CatchHandler @ 00160638 */
    (*pcVar3)(plVar2,1,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
                    /* try { // try from 001605f8 to 001605fb has its CatchHandler @ 00160648 */
    _mmi_vlog(6,"BootAni",0x1ee,"Animation stopped and UI notified successfully");
    unaff_w22 = 0;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)avStack_30);
  }
  return unaff_w22;
}

