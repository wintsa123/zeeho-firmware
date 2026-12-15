// 功能：CpManager：设置 PowerState。
// rea decompile_all
// name: mmi::cp::CpManager::setPowerState
// address: 0x218b90
// body: available
// range: 0x218b90-0x218c77 inclusive
// range: 0x218cac-0x218cb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::setPowerState(mmi::cp::PowerState) */

undefined4 __thiscall mmi::cp::CpManager::setPowerState(CpManager *this,undefined4 param_2)

{
  undefined4 uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined4 *puVar2;
  long *plVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this_01;
  code *pcVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_60 [24];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [20];
  undefined4 local_34;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  undefined4 local_4;
  
  local_20 = 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_20);
  local_34 = param_2;
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
  puVar2 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this_00);
  *puVar2 = local_34;
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar4 = *(code **)(*plVar3 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,a_Stack_30);
                    /* try { // try from 00218c20 to 00218c23 has its CatchHandler @ 00218c78 */
  (*pcVar4)(a_Stack_48,plVar3,0xd,asStack_18,3000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_60);
  this_01 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
            std::
            __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_48);
                    /* try { // try from 00218c4c to 00218c4f has its CatchHandler @ 00218c88 */
  uVar1 = utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::get
                    (this_01,(vector *)avStack_60);
  local_4 = uVar1;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_60);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_48);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return uVar1;
}

