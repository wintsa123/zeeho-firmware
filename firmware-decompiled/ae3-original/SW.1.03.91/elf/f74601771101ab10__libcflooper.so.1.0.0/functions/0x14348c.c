// 功能：功能未能确认；可见对 lock_guard、std::atomic::operator_cast_to_bool 的调用。
// rea decompile_all
// name: mmi::utils::Looper::start
// address: 0x14348c
// body: available
// range: 0x14348c-0x14362f inclusive
// range: 0x143644-0x14364f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::start(bool, int) */

undefined4 mmi::utils::Looper::start(bool param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  Looper *this;
  pthread_t __target_thread;
  char *__name;
  undefined4 unaff_w19;
  lock_guard<std::mutex> alStack_20 [8];
  lock_guard<std::mutex> alStack_18 [8];
  thread atStack_10 [8];
  Looper *local_8;
  
  this = (Looper *)(ulong)param_1;
  if ((char)param_2 == '\0') {
    std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)(this + 0x40));
    bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x38));
    if ((bVar2) || (this[0x39] != (Looper)0x0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      unaff_w19 = 0xffffffff;
    }
    else {
      std::atomic<bool>::operator=((atomic<bool> *)(this + 0x38),true);
      local_8 = this;
                    /* try { // try from 00143600 to 00143603 has its CatchHandler @ 00143630 */
      FUN_00144170(atStack_10,&local_8);
      std::thread::operator=((thread *)(this + 0x30),atStack_10);
      std::thread::~thread(atStack_10);
      unaff_w19 = 0;
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  }
  else {
    cVar1 = std::__cxx11::string::empty((string *)(this + 0x10));
    if (cVar1 != '\x01') {
      __target_thread = pthread_self();
      __name = (char *)std::__cxx11::string::c_str((string *)(this + 0x10));
      pthread_setname_np(__target_thread,__name);
    }
    std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x40));
    bVar2 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x38));
    if ((bVar2) || (this[0x39] != (Looper)0x0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (!bVar2) {
      this[0x39] = (Looper)0x1;
    }
    else {
      unaff_w19 = 0xffffffff;
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_20);
    if (!bVar2) {
      do {
        cVar1 = loop(this);
      } while (cVar1 != '\0');
      unaff_w19 = 0;
    }
  }
  return unaff_w19;
}

