// 功能：功能未能确认；可见对 compare_exchange_strong、mmi::utils::Condition::notify_all 的调用。
// rea decompile_all
// name: mmi::utils::CFThreadPool::shutdown
// address: 0x10e6c4
// body: available
// range: 0x10e6c4-0x10e7d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c7f8d68cd7d0b6d9154b89416dc7a3e5da33e3a1f72e282050d6946ce9cbd6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFThreadPool::shutdown() */

void __thiscall mmi::utils::CFThreadPool::shutdown(CFThreadPool *this)

{
  char cVar1;
  bool bVar2;
  undefined8 local_30;
  undefined8 local_28;
  lock_guard<std::mutex> alStack_20 [15];
  undefined1 local_11;
  thread *local_10;
  vector<std::thread,std::allocator<std::thread>> *local_8;
  
  local_11 = 1;
  cVar1 = std::atomic<bool>::compare_exchange_strong((atomic<bool> *)(this + 0xd0),&local_11,0,5);
  if (cVar1 == '\x01') {
    mmi::utils::Condition::notify_all();
    local_8 = (vector<std::thread,std::allocator<std::thread>> *)(this + 8);
    local_28 = std::vector<std::thread,std::allocator<std::thread>>::begin(local_8);
    local_30 = std::vector<std::thread,std::allocator<std::thread>>::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_28,(__normal_iterator *)&local_30), bVar2)
    {
      local_10 = (thread *)
                 __gnu_cxx::
                 __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                 ::operator*((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                              *)&local_28);
      cVar1 = std::thread::joinable(local_10);
      if (cVar1 != '\0') {
        std::thread::join();
      }
      __gnu_cxx::
      __normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>::
      operator++((__normal_iterator<std::thread*,std::vector<std::thread,std::allocator<std::thread>>>
                  *)&local_28);
    }
    std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(this + 0x70));
    while (cVar1 = std::
                   queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
                   ::empty((queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
                            *)(this + 0x20)), cVar1 != '\x01') {
      std::
      queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
      ::pop((queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
             *)(this + 0x20));
    }
    std::lock_guard<std::mutex>::~lock_guard(alStack_20);
  }
  return;
}

