// 功能：功能未能确认；可见对 unique_lock、allocator 的调用。
// rea decompile_all
// name: mmi::utils::LooperRoster::postAndAwaitResponse
// address: 0x147df8
// body: available
// range: 0x147df8-0x147f5f inclusive
// range: 0x147fa4-0x147faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5dac93720883fb1c1b605d229efac4f73a379dad7ae260e0fdf122d0d85f119
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::LooperRoster::postAndAwaitResponse(std::shared_ptr<mmi::utils::Message>,
   std::shared_ptr<mmi::utils::Message>*) */

int __thiscall
mmi::utils::LooperRoster::postAndAwaitResponse
          (LooperRoster *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2,
          __shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2> *param_3)

{
  bool bVar1;
  Message *this_00;
  shared_ptr *psVar2;
  int iVar3;
  uint local_64;
  unique_lock<std::mutex> auStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::Message> asStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  std::unique_lock<std::mutex>::unique_lock(auStack_60,(mutex *)this);
  local_64 = *(uint *)(this + 0x6c);
  *(uint *)(this + 0x6c) = local_64 + 1;
  this_00 = (Message *)
            std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00147e58 to 00147e5b has its CatchHandler @ 00147f70 */
  std::__cxx11::string::string(asStack_50,"replyID",aaStack_30);
                    /* try { // try from 00147e74 to 00147e77 has its CatchHandler @ 00147f60 */
  Message::setInt32(this_00,asStack_50,local_64);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_28,param_2);
                    /* try { // try from 00147ea4 to 00147ea7 has its CatchHandler @ 00147f80 */
  local_4 = postMessage_l(this,asStack_28,0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_28);
  if (local_4 == 0) {
    while( true ) {
                    /* try { // try from 00147edc to 00147f4b has its CatchHandler @ 00147f90 */
      local_18 = std::
                 unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
                 ::find((unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
                         *)(this + 0xa0),&local_64);
      local_10 = std::
                 unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
                 ::end();
      bVar1 = std::__detail::operator==
                        ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_10);
      if (!bVar1) break;
      Condition::wait((Condition *)(this + 0x70),(unique_lock *)auStack_60);
    }
    psVar2 = (shared_ptr *)
             std::
             unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
             ::operator[]((unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
                           *)(this + 0xa0),&local_64);
    std::shared_ptr<mmi::utils::Message>::operator=
              ((shared_ptr<mmi::utils::Message> *)param_3,psVar2);
    std::
    unordered_map<unsigned_int,std::shared_ptr<mmi::utils::Message>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::shared_ptr<mmi::utils::Message>>>>
    ::erase((uint *)(this + 0xa0));
    iVar3 = 0;
  }
  else {
    std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::reset(param_3);
    iVar3 = local_4;
  }
  std::unique_lock<std::mutex>::~unique_lock(auStack_60);
  return iVar3;
}

