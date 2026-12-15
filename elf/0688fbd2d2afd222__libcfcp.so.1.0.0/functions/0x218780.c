// 功能：CpManager：设置 EmergencyMode。
// rea decompile_all
// name: mmi::cp::CpManager::setEmergencyMode
// address: 0x218780
// body: available
// range: 0x218780-0x2188d7 inclusive
// range: 0x2188f4-0x2188ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::setEmergencyMode(mmi::cp::EmergencyMode, std::vector<unsigned int,
   std::allocator<unsigned int> > const&) */

void __thiscall
mmi::cp::CpManager::setEmergencyMode
          (CpManager *this,undefined4 param_2,
          vector<unsigned_int,std::allocator<unsigned_int>> *param_3)

{
  void *__dest;
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  void *__src;
  long *plVar5;
  code *pcVar6;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  long local_8;
  
  lVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
  local_20 = (lVar3 + 2) * 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
            (&local_20);
  local_8 = 0;
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_30);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
  *(undefined4 *)(lVar3 + local_8) = param_2;
  local_8 = local_8 + 4;
  uVar2 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_30);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
  *(undefined4 *)(lVar3 + local_8) = uVar2;
  local_8 = local_8 + 4;
  cVar1 = std::vector<unsigned_int,std::allocator<unsigned_int>>::empty(param_3);
  if (cVar1 != '\x01') {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_30);
    lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    __dest = (void *)(lVar3 + local_8);
    __src = (void *)std::vector<unsigned_int,std::allocator<unsigned_int>>::data(param_3);
    lVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size(param_3);
    memcpy(__dest,__src,lVar3 << 2);
  }
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar6 = *(code **)(*plVar5 + 0x10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_18,a_Stack_30);
                    /* try { // try from 002188c0 to 002188c3 has its CatchHandler @ 002188d8 */
  (*pcVar6)(plVar5,6,asStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_18)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return;
}

