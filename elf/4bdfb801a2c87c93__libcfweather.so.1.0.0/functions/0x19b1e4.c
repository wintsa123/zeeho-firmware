// 功能：功能未能确认；可见对 lock、std::__shared_ptr::operator_cast_to_bool 的调用。
// rea decompile_all
// name: FUN_0019b1e4
// address: 0x19b1e4
// body: available
// range: 0x19b1e4-0x19b373 inclusive
// range: 0x19b3c4-0x19b3cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019b1e4(undefined8 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  CFSharedState<mmi::weather::WeatherInfo> *pCVar3;
  char *pcVar4;
  ulong uVar5;
  type *ptVar6;
  string asStack_100 [32];
  WeatherInfo aWStack_e0 [176];
  __shared_ptr a_Stack_30 [16];
  allocator aaStack_20 [8];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_18 [20];
  int local_4;
  
  std::weak_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>>::lock();
  bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_30);
  if (bVar1) {
    if (*(int *)(param_2 + 4) != 200) {
                    /* try { // try from 0019b258 to 0019b26b has its CatchHandler @ 0019b39c */
      _mmi_vlog(3,PTR_s_Weather_001fcdb8,0x270,"getWeatherViaHttps: httpCode=%u",
                *(undefined4 *)(param_2 + 4));
      pCVar3 = (CFSharedState<mmi::weather::WeatherInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_30);
      mmi::utils::CFSharedState<mmi::weather::WeatherInfo>::setError(pCVar3,0xffffffea);
      bVar1 = false;
      goto LAB_0019b328;
    }
    mmi::weather::WeatherInfo::WeatherInfo(aWStack_e0);
    pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_2 + 8)
                               );
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(param_2 + 8));
    std::allocator<char>::allocator();
                    /* try { // try from 0019b2b8 to 0019b2bb has its CatchHandler @ 0019b374 */
    std::__cxx11::string::string(asStack_100,pcVar4,uVar5,aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
                    /* try { // try from 0019b2cc to 0019b313 has its CatchHandler @ 0019b384 */
    local_4 = mmi::weather::WeatherManagerService::parseWeather(asStack_100,aWStack_e0);
    if (local_4 == 0) {
      pCVar3 = (CFSharedState<mmi::weather::WeatherInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_30);
      ptVar6 = std::move<mmi::weather::WeatherInfo&>(aWStack_e0);
      mmi::utils::CFSharedState<mmi::weather::WeatherInfo>::setValue(pCVar3,(WeatherInfo *)ptVar6);
    }
    else {
      pCVar3 = (CFSharedState<mmi::weather::WeatherInfo> *)
               std::
               __shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)a_Stack_30);
      mmi::utils::CFSharedState<mmi::weather::WeatherInfo>::setError(pCVar3,local_4);
    }
    std::__cxx11::string::~string(asStack_100);
    mmi::weather::WeatherInfo::~WeatherInfo(aWStack_e0);
  }
  bVar1 = true;
LAB_0019b328:
  std::shared_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>>::~shared_ptr
            ((shared_ptr<mmi::utils::CFSharedState<mmi::weather::WeatherInfo>> *)a_Stack_30);
  if (bVar1) {
    mmi::utils::defaultFutureHolder();
    iVar2 = std::
            __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_18);
                    /* try { // try from 0019b364 to 0019b367 has its CatchHandler @ 0019b3b0 */
    mmi::utils::FutureHolder::removeFuture(iVar2);
    std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
              ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_18);
  }
  return;
}

