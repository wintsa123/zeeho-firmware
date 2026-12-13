// 功能：CpManager：启用 Channel。
// rea decompile_all
// name: mmi::cp::CpManager::enableChannel
// address: 0x218a34
// body: available
// range: 0x218a34-0x218b4f inclusive
// range: 0x218b84-0x218b8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::enableChannel(cfcp_adv_channel_t, bool) */

undefined4 __thiscall
mmi::cp::CpManager::enableChannel(CpManager *this,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  long lVar3;
  long *plVar4;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_00;
  code *pcVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_60 [24];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [16];
  ulong local_28;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [20];
  undefined4 local_c;
  long local_8;
  
  local_28 = 5;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_28);
  local_8 = 0;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_38);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *(undefined4 *)(lVar3 + local_8) = param_2;
  local_8 = local_8 + 4;
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_38);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  *(undefined1 *)(lVar3 + local_8) = param_3;
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar5 = *(code **)(*plVar4 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,a_Stack_38);
                    /* try { // try from 00218af8 to 00218afb has its CatchHandler @ 00218b50 */
  (*pcVar5)(a_Stack_48,plVar4,8,asStack_20,3000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_60);
  this_00 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
                    /* try { // try from 00218b24 to 00218b27 has its CatchHandler @ 00218b60 */
  uVar1 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                    (this_00,(vector *)avStack_60);
  local_c = uVar1;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_60);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_48);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_38);
  return uVar1;
}

