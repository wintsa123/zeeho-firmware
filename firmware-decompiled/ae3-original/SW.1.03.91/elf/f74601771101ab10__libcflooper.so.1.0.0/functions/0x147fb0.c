// 功能：功能未能确认；可见对 lock_guard、find 的调用。
// rea decompile_all
// name: mmi::utils::LooperRoster::postReply
// address: 0x147fb0
// body: available
// range: 0x147fb0-0x14804f inclusive
// range: 0x148064-0x14806f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::postReply(unsigned int, std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::utils::LooperRoster::postReply(LooperRoster *this,uint param_1,shared_ptr *param_3)

{
  bool bVar1;
  shared_ptr<mmi::utils::Message> *this_00;
  uint local_2c;
  LooperRoster *local_28;
  lock_guard<std::mutex> alStack_18 [8];
  undefined8 local_10;
  undefined8 local_8;
  
  local_2c = param_1;
  local_28 = this;
  std::lock_guard<std::mutex>::lock_guard(alStack_18,(mutex *)this);
                    /* try { // try from 00147fe0 to 0014803b has its CatchHandler @ 00148050 */
  local_10 = std::
             unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
             ::find((unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
                     *)(local_28 + 0xa0),&local_2c);
  local_8 = std::
            unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
            ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_10,(_Node_iterator_base *)&local_8);
  if (!bVar1) {
    this_00 = (shared_ptr<mmi::utils::Message> *)
              std::
              unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
              ::operator[]((unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
                            *)(local_28 + 0xa0),&local_2c);
    std::shared_ptr<mmi::utils::Message>::operator=(this_00,param_3);
    Condition::notify_all((Condition *)(local_28 + 0x70));
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_18);
  return;
}

