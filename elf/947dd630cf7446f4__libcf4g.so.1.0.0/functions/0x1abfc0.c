// 功能：FourGManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::onRpcRequest
// address: 0x1abfc0
// body: available
// range: 0x1abfc0-0x1ac183 inclusive
// range: 0x1ac1bc-0x1ac1c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::onRpcRequest(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::four_g::FourGManagerService::onRpcRequest
          (FourGManagerService *this,int param_1,undefined8 param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_4)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  FourGManagerService *pFVar2;
  long *plVar3;
  code *pcVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_60 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  shared_lock<std::shared_mutex> asStack_40 [16];
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  ulong local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  if (param_1 == 0x6d) {
    local_30 = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_30);
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_50);
    pFVar2 = (FourGManagerService *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
    *pFVar2 = this[200];
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 8));
    pcVar4 = *(code **)(*plVar3 + 0x20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_28,a_Stack_50);
                    /* try { // try from 001ac0b8 to 001ac0bb has its CatchHandler @ 001ac184 */
    (*pcVar4)(plVar3,1,asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_50);
  }
  else if (param_1 != 0x6e) {
    if (param_1 == 0x66) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,1);
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_40,(shared_mutex *)(this + 0x90));
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_4);
      pFVar2 = (FourGManagerService *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *pFVar2 = this[200];
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_40);
      return 0;
    }
    goto LAB_001ac150;
  }
  local_18 = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_18);
  pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_60);
  pFVar2 = (FourGManagerService *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
  *pFVar2 = this[0xd0];
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar4 = *(code **)(*plVar3 + 0x20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_60);
                    /* try { // try from 001ac13c to 001ac13f has its CatchHandler @ 001ac1a0 */
  (*pcVar4)(plVar3,5,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_60);
LAB_001ac150:
  _mmi_vlog(3,PTR_DAT_002027d0,0x1d7,"unsupported cmd=%u",param_1);
  return 0xffffffea;
}

