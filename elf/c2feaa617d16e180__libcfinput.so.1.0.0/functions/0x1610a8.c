// 功能：InputRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::input::InputRpcRequestHandler::handleRequest
// address: 0x1610a8
// body: available
// range: 0x1610a8-0x161343 inclusive
// range: 0x161378-0x161383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputRpcRequestHandler::handleRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::input::InputRpcRequestHandler::handleRequest
          (InputRpcRequestHandler *this,string *param_1,undefined4 param_2,int param_3,
          __shared_ptr *param_5)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  long lVar5;
  char *pcVar6;
  undefined4 *puVar7;
  long *plVar8;
  type *ptVar9;
  code *pcVar10;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [20];
  undefined4 local_34;
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [23];
  char local_1;
  
  puVar1 = PTR_s_Input_001a8b00;
  uVar3 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(6,puVar1,0x2e,"InputManagerService::handleRequest clientName: %s  seqID: %d  cmd: %d",
            uVar3,param_2,param_3);
  if (*(long *)(this + 8) == 0) {
    _mmi_vlog(6,PTR_s_Input_001a8b00,0x30,"InputRpcRequestHandler::handleRequest: service is null");
    return;
  }
  local_34 = 0xffffffda;
  local_30 = 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_30);
  if (param_3 != 100) {
                    /* try { // try from 001612c4 to 001612c7 has its CatchHandler @ 00161364 */
    _mmi_vlog(6,PTR_s_Input_001a8b00,0x48,"InputRpcRequestHandler::handleRequest: unknown cmd: %d",
              param_3);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_48);
    puVar7 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    *puVar7 = local_34;
    plVar8 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(*(long *)(this + 8) + 0x50));
    pcVar10 = *(code **)(*plVar8 + 0x30);
    ptVar9 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                       (a_Stack_48);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,ptVar9);
                    /* try { // try from 00161328 to 0016132b has its CatchHandler @ 00161354 */
    (*pcVar10)(plVar8,param_1,param_2,asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    goto LAB_00161338;
  }
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_5);
  if (bVar2) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    lVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar4);
    if (lVar5 == 0) goto LAB_0016119c;
    bVar2 = true;
  }
  else {
LAB_0016119c:
    bVar2 = false;
  }
  if (bVar2) {
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    pcVar6 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    local_1 = *pcVar6;
    std::atomic<bool>::store((atomic<bool> *)(*(long *)(this + 8) + 0xf1),local_1,5);
    if (local_1 == '\0') {
      pcVar6 = "disabled";
    }
    else {
      pcVar6 = "enabled";
    }
                    /* try { // try from 0016121c to 0016121f has its CatchHandler @ 00161364 */
    _mmi_vlog(6,PTR_s_Input_001a8b00,0x3c,"Event dispatch set to: %s",pcVar6);
    local_34 = 0;
  }
  else {
    local_34 = 0xffffffea;
  }
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_48);
  puVar7 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
  *puVar7 = local_34;
  plVar8 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(*(long *)(this + 8) + 0x50));
  pcVar10 = *(code **)(*plVar8 + 0x30);
  ptVar9 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                     (a_Stack_48);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_28,ptVar9);
                    /* try { // try from 00161290 to 00161293 has its CatchHandler @ 00161344 */
  (*pcVar10)(plVar8,param_1,param_2,asStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_28)
  ;
LAB_00161338:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_48);
  return;
}

