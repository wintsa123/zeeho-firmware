// 功能：WeatherManager：添加 Listener。
// rea decompile_all
// name: mmi::weather::WeatherManager::addListener
// address: 0x185a8c
// body: available
// range: 0x185a8c-0x185cc7 inclusive
// range: 0x185d08-0x185d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManager::addListener(std::shared_ptr<mmi::weather::IWeatherListener>) */

undefined4 __thiscall
mmi::weather::WeatherManager::addListener
          (WeatherManager *this,
          __shared_ptr<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 unaff_w19;
  shared_lock<std::shared_mutex> asStack_110 [16];
  __shared_ptr a_Stack_100 [16];
  undefined8 local_f0;
  undefined8 local_e8;
  unique_lock<std::shared_mutex> auStack_e0 [16];
  WeatherInfo aWStack_d0 [172];
  char local_24;
  weak_ptr<mmi::weather::IWeatherListener> awStack_20 [16];
  undefined8 local_10;
  vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
  *local_8;
  
  puVar1 = PTR_s_WeatherManager_001fcda8;
  uVar3 = std::__shared_ptr<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2>::get(param_2)
  ;
  _mmi_vlog(6,puVar1,0x44,"addListener listener=%p",uVar3);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if (bVar2) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_e0,(shared_mutex *)(this + 0x58));
    local_8 = (vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
               *)(this + 0x90);
    local_e8 = std::
               vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
               ::begin(local_8);
    local_f0 = std::
               vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
               ::end(local_8);
    while (bVar2 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_e8,(__normal_iterator *)&local_f0), bVar2)
    {
      local_10 = __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                              *)&local_e8);
      std::weak_ptr<mmi::weather::IWeatherListener>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_100);
      if ((bVar2) && (bVar2 = std::operator==(a_Stack_100,param_2), bVar2)) {
        unaff_w19 = 0xffffffef;
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      std::shared_ptr<mmi::weather::IWeatherListener>::~shared_ptr
                ((shared_ptr<mmi::weather::IWeatherListener> *)a_Stack_100);
      if (!bVar2) {
        bVar2 = false;
        goto LAB_00185c1c;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                    *)&local_e8);
    }
    std::weak_ptr<mmi::weather::IWeatherListener>::weak_ptr<mmi::weather::IWeatherListener,void>
              (awStack_20,param_2);
                    /* try { // try from 00185c0c to 00185c0f has its CatchHandler @ 00185cc8 */
    std::
    vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
    ::push_back((vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                 *)(this + 0x90),(weak_ptr *)awStack_20);
    std::weak_ptr<mmi::weather::IWeatherListener>::~weak_ptr(awStack_20);
    bVar2 = true;
LAB_00185c1c:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_e0);
    if (bVar2) {
      _mmi_vlog(6,PTR_s_WeatherManager_001fcda8,0x57,"addListener done");
      WeatherInfo::WeatherInfo(aWStack_d0);
                    /* try { // try from 00185c68 to 00185c6b has its CatchHandler @ 00185cf4 */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_110,(shared_mutex *)(this + 0xa8));
                    /* try { // try from 00185c78 to 00185c7b has its CatchHandler @ 00185ce4 */
      WeatherInfo::operator=(aWStack_d0,(WeatherInfo *)(this + 0xe0));
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_110);
      if (local_24 != '\0') {
        puVar4 = (undefined8 *)
                 std::
                 __shared_ptr_access<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_2);
                    /* try { // try from 00185cb0 to 00185cb3 has its CatchHandler @ 00185cf4 */
        (**(code **)*puVar4)(puVar4,aWStack_d0);
      }
      unaff_w19 = 0;
      WeatherInfo::~WeatherInfo(aWStack_d0);
    }
  }
  else {
    _mmi_vlog(4,PTR_s_WeatherManager_001fcda8,0x46,"Invalid listener");
    unaff_w19 = 0xfffffffe;
  }
  return unaff_w19;
}

