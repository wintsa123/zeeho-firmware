// 功能：功能未能确认；可见对 shared_lock、setValue 的调用。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::getLocationViaCp
// address: 0x19cc08
// body: available
// range: 0x19cc08-0x19ce57 inclusive
// range: 0x19cef4-0x19cf03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::getLocationViaCp() */

void mmi::weather::WeatherManagerService::getLocationViaCp(void)

{
  bool bVar1;
  long in_x0;
  CFPromise<mmi::weather::LocationInfo> *pCVar2;
  FutureHolder *pFVar3;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar4;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_f8;
  shared_lock<std::shared_mutex> asStack_f0 [16];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d0 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_c0 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_b0 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_a0 [32];
  long local_80;
  int local_78;
  weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>> awStack_70 [16];
  shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  int local_30 [2];
  weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>> awStack_28 [16];
  shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>> asStack_18 [20];
  int local_4;
  
  local_f8 = in_x0;
  std::make_shared<mmi::utils::CFPromise<mmi::weather::LocationInfo>>();
                    /* try { // try from 0019cc34 to 0019cc37 has its CatchHandler @ 0019cee0 */
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_f0,(shared_mutex *)(local_f8 + 200));
  bVar1 = *(char *)(local_f8 + 0x1c4) == '\0';
  if (!bVar1) {
                    /* try { // try from 0019cc68 to 0019ccb7 has its CatchHandler @ 0019ce58 */
    _mmi_vlog(6,PTR_s_Weather_001fcdb8,0x2cf,"Using cached location from storage");
    pCVar2 = (CFPromise<mmi::weather::LocationInfo> *)
             std::
             __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_d0);
    local_120 = *(undefined8 *)(local_f8 + 0x1b0);
    uStack_118 = *(undefined8 *)(local_f8 + 0x1b8);
    local_110 = *(undefined8 *)(local_f8 + 0x1c0);
    utils::CFPromise<mmi::weather::LocationInfo>::setValue(pCVar2,&local_120);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_d0);
    utils::CFPromise<mmi::weather::LocationInfo>::getFuturePtr();
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_f0);
  if (bVar1) {
                    /* try { // try from 0019ccf4 to 0019ccf7 has its CatchHandler @ 0019cee0 */
    mmi::utils::BaseService::getProperty(a_Stack_e0,local_f8,3,0x60000012,1000);
                    /* try { // try from 0019cd00 to 0019cd03 has its CatchHandler @ 0019ced0 */
    mmi::utils::defaultFutureHolder();
    pFVar3 = (FutureHolder *)
             std::
             __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_c0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::shared_ptr(asStack_b0,a_Stack_e0);
                    /* try { // try from 0019cd28 to 0019cd2b has its CatchHandler @ 0019ce68 */
    local_4 = utils::FutureHolder::
              cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                        (pFVar3,asStack_b0);
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr(asStack_b0);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_c0);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e0);
    local_80 = local_f8;
    local_78 = local_4;
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_d0);
    utils::CFPromise<mmi::weather::LocationInfo>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>,void>(awStack_70,asStack_60);
                    /* try { // try from 0019cd90 to 0019cd93 has its CatchHandler @ 0019ce90 */
    FUN_0019d88c(afStack_a0,&local_80);
                    /* try { // try from 0019cda0 to 0019cda3 has its CatchHandler @ 0019ce80 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
              (pCVar4,afStack_a0);
    std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
              (afStack_a0);
    FUN_0019cad8(&local_80);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>::~shared_ptr(asStack_60);
    pCVar4 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
             std::
             __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_e0);
    local_30[0] = local_4;
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_d0);
    utils::CFPromise<mmi::weather::LocationInfo>::getSharedState();
    std::weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>::
    weak_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>,void>(awStack_28,asStack_18);
                    /* try { // try from 0019ce04 to 0019ce07 has its CatchHandler @ 0019ceb8 */
    FUN_0019d91c(afStack_50,local_30);
                    /* try { // try from 0019ce14 to 0019ce17 has its CatchHandler @ 0019cea8 */
    utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
              (pCVar4,afStack_50);
    std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
    FUN_0019cbe4(local_30);
    std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::LocationInfo>>::~shared_ptr(asStack_18);
    std::
    __shared_ptr_access<mmi::utils::CFPromise<mmi::weather::LocationInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
    ::operator->(a_Stack_d0);
                    /* try { // try from 0019ce3c to 0019ce3f has its CatchHandler @ 0019ced0 */
    utils::CFPromise<mmi::weather::LocationInfo>::getFuturePtr();
    std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
    ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_e0);
  }
  std::shared_ptr<mmi::utils::CFPromise<mmi::weather::LocationInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::weather::LocationInfo>> *)a_Stack_d0);
  return;
}

