// 功能：FourGManagerService：处理 GetBasicSuccess 事件。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::onGetBasicSuccess
// address: 0x1aec6c
// body: available
// range: 0x1aec6c-0x1aedc7 inclusive
// range: 0x1aede4-0x1aedef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::onGetBasicSuccess(std::shared_ptr<mmi::four_g::BasicSimDateInfo>)
    */

void __thiscall
mmi::four_g::FourGManagerService::onGetBasicSuccess(FourGManagerService *this,__shared_ptr *param_2)

{
  bool bVar1;
  char cVar2;
  BasicSimDateInfo *pBVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar4;
  long *plVar5;
  code *pcVar6;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  undefined4 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [23];
  char local_1;
  
  local_1 = '\0';
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_2);
  if (bVar1) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x90));
    pBVar3 = (BasicSimDateInfo *)
             std::
             __shared_ptr_access<mmi::four_g::BasicSimDateInfo,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator*((__shared_ptr_access<mmi::four_g::BasicSimDateInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)param_2);
    cVar2 = BasicSimDateInfo::operator==((BasicSimDateInfo *)(this + 0x128),pBVar3);
    if (cVar2 != '\x01') {
      local_1 = '\x01';
      pBVar3 = (BasicSimDateInfo *)
               std::
               __shared_ptr_access<mmi::four_g::BasicSimDateInfo,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*((__shared_ptr_access<mmi::four_g::BasicSimDateInfo,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)param_2);
      BasicSimDateInfo::operator=((BasicSimDateInfo *)(this + 0x128),pBVar3);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
    if (local_1 != '\0') {
      local_38 = *(undefined4 *)(this + 0x170);
      local_20 = 4;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_20);
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_48);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00)
      ;
      *puVar4 = local_38;
      plVar5 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 8));
      pcVar6 = *(code **)(*plVar5 + 0x20);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,a_Stack_48);
                    /* try { // try from 001aedb0 to 001aedb3 has its CatchHandler @ 001aedc8 */
      (*pcVar6)(plVar5,3,asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_48)
      ;
    }
  }
  else {
    _mmi_vlog(3,PTR_DAT_002027d0,0x330,"onGetBasicSuccess: basic is null!");
  }
  return;
}

