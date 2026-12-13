// 功能：WiFiManagerService：处理 RpcRequest。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::handleRpcRequest
// address: 0x18e25c
// body: available
// range: 0x18e25c-0x18e67f inclusive
// range: 0x18e700-0x18e70b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::handleRpcRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::wifi::WiFiManagerService::handleRpcRequest
          (WiFiManagerService *this,undefined8 param_1,undefined4 param_2,int param_3,
          __shared_ptr *param_5)

{
  void *pvVar1;
  bool bVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  long *plVar7;
  type *ptVar8;
  size_t *psVar9;
  void *pvVar10;
  code *pcVar11;
  string asStack_110 [32];
  string asStack_f0 [32];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d0 [20];
  undefined4 local_bc;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  ulong local_a8;
  size_t local_a0;
  size_t local_98;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_90 [23];
  undefined1 local_79;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_78 [16];
  undefined4 local_68;
  undefined1 local_61;
  ulong local_60;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  ulong local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  ulong local_20;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  long local_8;
  
  if (param_3 == 0x67) {
    local_79 = (**(code **)(*(long *)this + 0x38))(this);
    local_48 = 1;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_48);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_90);
    puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *puVar5 = local_79;
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar11 = *(code **)(*plVar7 + 0x30);
    ptVar8 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                       (a_Stack_90);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_40,ptVar8);
                    /* try { // try from 0018e42c to 0018e42f has its CatchHandler @ 0018e69c */
    (*pcVar11)(plVar7,param_1,param_2,asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_40);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_90);
    return;
  }
  if (param_3 == 0x68) {
    getP2pGoProfile(this);
    local_98 = std::__cxx11::string::length(asStack_110);
    local_a0 = std::__cxx11::string::length(asStack_f0);
    local_a8 = local_98 + local_a0 + 0x10;
                    /* try { // try from 0018e494 to 0018e497 has its CatchHandler @ 0018e6d0 */
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long&>
              (&local_a8);
    local_8 = 0;
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_b8);
    psVar9 = (size_t *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *psVar9 = local_98;
    local_8 = local_8 + 8;
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_b8);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    pvVar1 = (void *)(lVar4 + local_8);
    pvVar10 = (void *)std::__cxx11::string::c_str(asStack_110);
    memcpy(pvVar1,pvVar10,local_98);
    local_8 = local_8 + local_98;
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_b8);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *(size_t *)(lVar4 + local_8) = local_a0;
    local_8 = local_8 + 8;
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_b8);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    pvVar1 = (void *)(lVar4 + local_8);
    pvVar10 = (void *)std::__cxx11::string::c_str(asStack_f0);
    memcpy(pvVar1,pvVar10,local_a0);
    plVar7 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar11 = *(code **)(*plVar7 + 0x30);
    ptVar8 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                       (a_Stack_b8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_30,ptVar8);
                    /* try { // try from 0018e5ac to 0018e5af has its CatchHandler @ 0018e6b8 */
    (*pcVar11)(plVar7,param_1,param_2,asStack_30);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_30);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_b8);
    P2pGoProfile::~P2pGoProfile((P2pGoProfile *)asStack_110);
    return;
  }
  if (param_3 != 0x66) {
    local_bc = 0xffffffda;
    local_20 = 4;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_20);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d0);
    puVar6 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *puVar6 = local_bc;
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
    if (bVar2) {
      plVar7 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x18));
      pcVar11 = *(code **)(*plVar7 + 0x30);
      ptVar8 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                         (a_Stack_d0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,ptVar8);
                    /* try { // try from 0018e664 to 0018e667 has its CatchHandler @ 0018e6e4 */
      (*pcVar11)(plVar7,param_1,param_2,asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
    }
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_d0);
    return;
  }
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_5);
  if (bVar2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
    if (lVar4 != 0) {
      bVar2 = true;
      goto LAB_0018e2cc;
    }
  }
  bVar2 = false;
LAB_0018e2cc:
  if (bVar2) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    local_61 = *puVar5;
  }
  local_68 = (**(code **)(*(long *)this + 0x30))(this,local_61);
  local_60 = 4;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_60);
  pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_78);
  puVar6 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
  *puVar6 = local_68;
  plVar7 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar11 = *(code **)(*plVar7 + 0x30);
  ptVar8 = std::move<std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>&>
                     (a_Stack_78);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_58,ptVar8);
                    /* try { // try from 0018e380 to 0018e383 has its CatchHandler @ 0018e680 */
  (*pcVar11)(plVar7,param_1,param_2,asStack_58);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_58)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_78);
  return;
}

