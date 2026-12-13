// 功能：构造 Looper 对象。
// rea decompile_all
// name: mmi::utils::Looper::Looper
// address: 0x14319c
// body: available
// range: 0x14319c-0x14324f inclusive
// range: 0x14327c-0x143287 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::Looper::Looper(unsigned int) */

void __thiscall mmi::utils::Looper::Looper(Looper *this,uint param_1)

{
  uint local_c;
  
  std::enable_shared_from_this<mmi::utils::Looper>::enable_shared_from_this
            ((enable_shared_from_this<mmi::utils::Looper> *)this);
  std::__cxx11::string::string((string *)(this + 0x10));
  std::thread::thread((thread *)(this + 0x30));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x38),false);
  this[0x39] = (Looper)0x0;
  std::mutex::mutex((mutex *)(this + 0x40));
                    /* try { // try from 001431fc to 001431ff has its CatchHandler @ 00143250 */
  Condition::Condition((Condition *)(this + 0x70));
  std::__cxx11::list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>>::list
            ((list<mmi::utils::Looper::Event,std::allocator<mmi::utils::Looper::Event>> *)
             (this + 0xa0));
  Event::Event((Event *)(this + 0xc0));
  local_c = param_1;
  if (0x1000 < param_1) {
    local_c = 0x1000;
  }
  if (local_c < 0x10) {
    local_c = 0x10;
  }
  *(uint *)(this + 0xb8) = local_c;
  return;
}

