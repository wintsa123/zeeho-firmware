// 功能：功能未能确认；可见对 load、function 的调用。
// rea decompile_all
// name: mmi::utils::CFThreadPool::workerLoop
// address: 0x10e844
// body: available
// range: 0x10e844-0x10e9b7 inclusive
// range: 0x10e9dc-0x10e9e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c7f8d68cd7d0b6d9154b89416dc7a3e5da33e3a1f72e282050d6946ce9cbd6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFThreadPool::workerLoop() */

void __thiscall mmi::utils::CFThreadPool::workerLoop(CFThreadPool *this)

{
  char cVar1;
  bool bVar2;
  function *pfVar3;
  type *ptVar4;
  int iVar5;
  function<void()> afStack_30 [32];
  unique_lock<std::mutex> auStack_10 [16];
  
  do {
    cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0xd0),5);
    if (cVar1 == '\0') {
      return;
    }
    std::function<void()>::function(afStack_30);
                    /* try { // try from 0010e884 to 0010e887 has its CatchHandler @ 0010e9c8 */
    std::unique_lock<std::mutex>::unique_lock(auStack_10,(mutex *)(this + 0x70));
                    /* try { // try from 0010e898 to 0010e89b has its CatchHandler @ 0010e9b8 */
    FUN_0010ea88(this + 0xa0,auStack_10,this);
    cVar1 = std::atomic<bool>::load((atomic<bool> *)(this + 0xd0),5);
    if ((cVar1 == '\x01') ||
       (cVar1 = std::
                queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
                ::empty((queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
                         *)(this + 0x20)), cVar1 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (bVar2) {
      iVar5 = 0;
    }
    else {
      cVar1 = std::
              queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
              ::empty((queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
                       *)(this + 0x20));
      if (cVar1 == '\x01') {
        iVar5 = 1;
      }
      else {
        pfVar3 = (function *)
                 std::
                 queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
                 ::front();
        ptVar4 = std::move<std::function<void()>&>(pfVar3);
        std::function<void()>::operator=(afStack_30,ptVar4);
        std::
        queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
        ::pop((queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
               *)(this + 0x20));
        iVar5 = 2;
      }
    }
    std::unique_lock<std::mutex>::~unique_lock(auStack_10);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else if (iVar5 == 2) {
      bVar2 = std::function::operator_cast_to_bool((function *)afStack_30);
      if (bVar2) {
                    /* try { // try from 0010e994 to 0010e997 has its CatchHandler @ 0010e9c8 */
        std::function<void()>::operator()(afStack_30);
      }
      iVar5 = 2;
    }
    else {
      iVar5 = 1;
    }
    std::function<void()>::~function(afStack_30);
  } while (iVar5 != 0);
  return;
}

