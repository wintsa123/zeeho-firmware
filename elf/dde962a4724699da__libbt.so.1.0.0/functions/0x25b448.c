// 功能：功能未能确认；记录 BtPhoneClient 日志“RPC client is not available.”。
// rea decompile_all
// name: mmi::bt::ClassicBtPhoneManagerClient::dialNumber
// address: 0x25b448
// body: available
// range: 0x25b448-0x25b6ef inclusive
// range: 0x25b784-0x25b797 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b01990a2a5bffad736acfe060adbad5e68663c8b4625323562a33e751873f7b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::bt::ClassicBtPhoneManagerClient::dialNumber(std::__cxx11::string const&) */

void mmi::bt::ClassicBtPhoneManagerClient::dialNumber(string *param_1)

{
  bool bVar1;
  undefined8 uVar2;
  char *__src;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  undefined8 *puVar3;
  long *plVar4;
  FutureHolder *pFVar5;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar6;
  CFPromise<bool> *this_00;
  string *in_x1;
  code *pcVar7;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f0 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d0 [16];
  ulong local_c0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<bool>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<bool>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<bool>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<bool>> asStack_18 [20];
  int local_4;
  
  std::make_shared<mmi::utils::CFPromise<bool>>();
  uVar2 = std::__cxx11::string::c_str(in_x1);
                    /* try { // try from 0025b4a0 to 0025b4fb has its CatchHandler @ 0025b770 */
  _mmi_vlog(6,"BtPhoneClient",200,"dialNumber: %s",uVar2);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(param_1 + 0x28));
  if (bVar1) {
    memset(&local_110,0,0x20);
    __src = (char *)std::__cxx11::string::c_str(in_x1);
    strncpy((char *)&local_110,__src,0x1f);
    local_c0 = 0x20;
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
              (&local_c0);
    this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_e0);
    puVar3 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
    *puVar3 = local_110;
    puVar3[1] = uStack_108;
    puVar3[2] = local_100;
    puVar3[3] = uStack_f8;
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(param_1 + 0x28));
    pcVar7 = *(code **)(*plVar4 + 0x18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_b8,a_Stack_e0);
                    /* try { // try from 0025b564 to 0025b567 has its CatchHandler @ 0025b6f0 */
    (*pcVar7)(a_Stack_f0,plVar4,0x2f,asStack_b8,5000);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_b8);
    pFVar5 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)&DAT_003025c0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_a8,a_Stack_f0);
                    /* try { // try from 0025b598 to 0025b59b has its CatchHandler @ 0025b700 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar5,asStack_a8);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_a8);
    pCVar6 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f0);
    std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(a_Stack_d0);
    utils::CFPromise<bool>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
              (awStack_78,asStack_60);
    local_68 = local_4;
                    /* try { // try from 0025b5ec to 0025b5ef has its CatchHandler @ 0025b720 */
    FUN_0025daa0(afStack_98,awStack_78);
                    /* try { // try from 0025b5fc to 0025b5ff has its CatchHandler @ 0025b710 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar6,afStack_98);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_98);
    FUN_0025b34c(awStack_78);
    std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_60);
    pCVar6 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_f0);
    std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
    operator->(a_Stack_d0);
    utils::CFPromise<bool>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<bool>>::weak_ptr<mmi::utils::CFSharedState<bool>,void>
              (awStack_30,asStack_18);
    local_20 = local_4;
                    /* try { // try from 0025b65c to 0025b65f has its CatchHandler @ 0025b748 */
    FUN_0025db30(afStack_50,awStack_30);
                    /* try { // try from 0025b66c to 0025b66f has its CatchHandler @ 0025b738 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar6,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_0025b428(awStack_30);
    std::shared_ptr<mmi::utils::CFSharedState<bool>>::~shared_ptr(asStack_18);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_f0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_e0);
  }
  else {
    this_00 = (CFPromise<bool> *)
              std::
              __shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_d0);
                    /* try { // try from 0025b6a8 to 0025b6df has its CatchHandler @ 0025b770 */
    utils::CFPromise<bool>::setValue(this_00,false);
    _mmi_vlog(3,"BtPhoneClient",0xf1,"RPC client is not available.");
  }
  std::__shared_ptr_access<mmi::utils::CFPromise<bool>,(__gnu_cxx::_Lock_policy)2,false,false>::
  operator->(a_Stack_d0);
  utils::CFPromise<bool>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFPromise<bool>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<bool>> *)a_Stack_d0);
  return;
}

