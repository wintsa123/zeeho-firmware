// 功能：功能未能确认；记录 PowerManager 日志“getVehiclePowerStatus”。
// rea decompile_all
// name: mmi::power::PowerManager::getVehiclePowerStatus
// address: 0x15507c
// body: available
// range: 0x15507c-0x155263 inclusive
// range: 0x1552f8-0x15530b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::PowerManager::getVehiclePowerStatus() */

void mmi::power::PowerManager::getVehiclePowerStatus(void)

{
  long in_x0;
  long *plVar1;
  FutureHolder *pFVar2;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar3;
  code *pcVar4;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e8 [16];
  __shared_ptr_access<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c8 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_b8 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_a8 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_98 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>> awStack_78 [16];
  int local_68;
  shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>> asStack_60 [16];
  function<void(mmi::mmi_error_t)> afStack_50 [32];
  weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>> awStack_30 [16];
  int local_20;
  shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>> asStack_18 [20];
  int local_4;
  
  _mmi_vlog(7,"PowerManager",0x5f,"getVehiclePowerStatus");
  std::make_shared<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>>();
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(in_x0 + 0x18));
  pcVar4 = *(code **)(*plVar1 + 0x18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            ((_func_decltype_nullptr *)asStack_c8);
                    /* try { // try from 00155108 to 0015510b has its CatchHandler @ 00155264 */
  (*pcVar4)(a_Stack_e8,plVar1,0x65,asStack_c8,2000);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_c8)
  ;
                    /* try { // try from 0015511c to 0015511f has its CatchHandler @ 001552dc */
  mmi::utils::defaultFutureHolder();
  pFVar2 = (FutureHolder *)
           std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_b8);
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  shared_ptr(asStack_a8,a_Stack_e8);
                    /* try { // try from 00155144 to 00155147 has its CatchHandler @ 00155274 */
  local_4 = utils::FutureHolder::
            cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>(pFVar2,asStack_a8)
  ;
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr(asStack_a8);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_b8);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_e8);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_d8);
  utils::CFPromise<mmi::power::vehicle_power_state_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>,void>(awStack_78,asStack_60)
  ;
  local_68 = local_4;
                    /* try { // try from 001551a0 to 001551a3 has its CatchHandler @ 0015529c */
  FUN_001564f0(afStack_98,awStack_78);
                    /* try { // try from 001551b0 to 001551b3 has its CatchHandler @ 0015528c */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
            (pCVar3,afStack_98);
  std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
            (afStack_98);
  FUN_00154f4c(awStack_78);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>::~shared_ptr
            (asStack_60);
  pCVar3 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
           std::
           __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_e8);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_d8);
  utils::CFPromise<mmi::power::vehicle_power_state_t>::getSharedState();
  std::weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>::
  weak_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>,void>(awStack_30,asStack_18)
  ;
  local_20 = local_4;
                    /* try { // try from 00155210 to 00155213 has its CatchHandler @ 001552c4 */
  FUN_00156580(afStack_50,awStack_30);
                    /* try { // try from 00155220 to 00155223 has its CatchHandler @ 001552b4 */
  utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
            (pCVar3,afStack_50);
  std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
  FUN_0015505c(awStack_30);
  std::shared_ptr<mmi::utils::CFSharedState<mmi::power::vehicle_power_state_t>>::~shared_ptr
            (asStack_18);
  std::
  __shared_ptr_access<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_d8);
                    /* try { // try from 00155248 to 0015524b has its CatchHandler @ 001552dc */
  utils::CFPromise<mmi::power::vehicle_power_state_t>::getFuturePtr();
  std::shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
  ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
               *)a_Stack_e8);
  std::shared_ptr<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFPromise<mmi::power::vehicle_power_state_t>> *)a_Stack_d8);
  return;
}

