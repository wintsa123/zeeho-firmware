// 功能：EasyConnectManagerClient：通知 WifiServiceStarted。
// rea decompile_all
// name: mmi::easy::EasyConnectManagerClient::notifyWifiServiceStarted
// address: 0x1238b4
// body: available
// range: 0x1238b4-0x1239f3 inclusive
// range: 0x123a40-0x123a4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fff6a0048b1fffe991e80ce57774bceae84e66efb41b3b19cb834a49dc5c9cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::easy::EasyConnectManagerClient::notifyWifiServiceStarted() */

undefined4 __thiscall
mmi::easy::EasyConnectManagerClient::notifyWifiServiceStarted(EasyConnectManagerClient *this)

{
  bool bVar1;
  long *plVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 local_74;
  __shared_ptr a_Stack_70 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_60 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_50 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_40 [32];
  function<void(mmi::mmi_error_t)> afStack_20 [32];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
  if (bVar1) {
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar5 = *(code **)(*plVar2 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_50,asStack_60);
                    /* try { // try from 0012393c to 0012393f has its CatchHandler @ 001239f4 */
    (*pcVar5)(a_Stack_70,plVar2,7,asStack_50,5000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_50);
    local_74 = 0xfffffffb;
    bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_70);
    if (bVar1) {
      pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_70);
                    /* try { // try from 0012397c to 0012397f has its CatchHandler @ 00123a24 */
      FUN_00124620(afStack_40,&local_74);
                    /* try { // try from 0012398c to 0012398f has its CatchHandler @ 00123a04 */
      utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
                (pCVar3,afStack_40);
      std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
                (afStack_40);
      pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_70);
                    /* try { // try from 001239b0 to 001239b3 has its CatchHandler @ 00123a24 */
      FUN_001246b0(afStack_20,&local_74);
                    /* try { // try from 001239c0 to 001239c3 has its CatchHandler @ 00123a14 */
      utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
                (pCVar3,afStack_20);
      std::function<void(mmi::mmi_error_t)>::~function(afStack_20);
      pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
               std::
               __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_70);
                    /* try { // try from 001239d4 to 001239d7 has its CatchHandler @ 00123a24 */
      utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::wait(pCVar3);
    }
    uVar4 = local_74;
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_70);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_60);
  }
  else {
    uVar4 = 0xffffffed;
  }
  return uVar4;
}

