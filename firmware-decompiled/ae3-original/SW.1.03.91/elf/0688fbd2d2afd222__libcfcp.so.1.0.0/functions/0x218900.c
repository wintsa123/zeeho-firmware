// 功能：功能未能确认；可见对 shared_ptr、vector 的调用。
// rea decompile_all
// name: mmi::cp::CpManager::inEmergencyMode
// address: 0x218900
// body: available
// range: 0x218900-0x2189f7 inclusive
// range: 0x218a28-0x218a33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::inEmergencyMode() */

bool __thiscall mmi::cp::CpManager::inEmergencyMode(CpManager *this)

{
  bool bVar1;
  long *plVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_00;
  ulong uVar3;
  int *piVar4;
  code *pcVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  int local_8;
  int local_4;
  
  plVar2 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar5 = *(code **)(*plVar2 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_18);
                    /* try { // try from 00218954 to 00218957 has its CatchHandler @ 002189f8 */
  (*pcVar5)(a_Stack_28,plVar2,7,asStack_18,3000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40);
  this_00 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_28);
                    /* try { // try from 00218980 to 00218983 has its CatchHandler @ 00218a0c */
  local_4 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                      (this_00,(vector *)avStack_40);
  if ((local_4 == 0) &&
     (uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(avStack_40), 3 < uVar3)
     ) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    piVar4 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_40);
    local_8 = *piVar4;
    bVar1 = local_8 != 0;
  }
  else {
    bVar1 = false;
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_28);
  return bVar1;
}

