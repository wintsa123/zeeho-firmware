// 功能：构造 CFThreadPool 对象。
// rea decompile_all
// name: mmi::utils::CFThreadPool::CFThreadPool
// address: 0x10e408
// body: available
// range: 0x10e408-0x10e4ff inclusive
// range: 0x10e548-0x10e557 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4c7f8d68cd7d0b6d9154b89416dc7a3e5da33e3a1f72e282050d6946ce9cbd6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::CFThreadPool::CFThreadPool(unsigned long) */

void __thiscall mmi::utils::CFThreadPool::CFThreadPool(CFThreadPool *this,ulong param_1)

{
  ulong local_30;
  CFThreadPool *local_18;
  uint local_c;
  ulong local_8;
  
  CFTaskRunner::CFTaskRunner((CFTaskRunner *)this);
  *(undefined ***)this = &PTR_execute_00127c38;
  std::vector<std::thread,std::allocator<std::thread>>::vector
            ((vector<std::thread,std::allocator<std::thread>> *)(this + 8));
                    /* try { // try from 0010e44c to 0010e44f has its CatchHandler @ 0010e528 */
  std::
  queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
  ::queue<std::deque<std::function<void()>,std::allocator<std::function<void()>>>,void>
            ((queue<std::function<void()>,std::deque<std::function<void()>,std::allocator<std::function<void()>>>>
              *)(this + 0x20));
  std::mutex::mutex((mutex *)(this + 0x70));
                    /* try { // try from 0010e464 to 0010e467 has its CatchHandler @ 0010e514 */
  mmi::utils::Condition::Condition((Condition *)(this + 0xa0));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xd0),true);
  local_30 = param_1;
  if (param_1 == 0) {
    local_c = std::thread::hardware_concurrency();
    if (local_c == 0) {
      local_30 = 4;
    }
    else {
      local_30 = (ulong)local_c;
    }
  }
  std::atomic<bool>::store((atomic<bool> *)(this + 0xd0),1,5);
  for (local_8 = 0; local_8 < local_30; local_8 = local_8 + 1) {
    local_18 = this;
                    /* try { // try from 0010e4ec to 0010e4ef has its CatchHandler @ 0010e500 */
    FUN_0010e9e8(this + 8,&local_18);
  }
  return;
}

