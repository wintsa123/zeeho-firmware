// 功能：WeatherManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::weather::WeatherManager::onRpcNotify
// address: 0x185f08
// body: available
// range: 0x185f08-0x18620b inclusive
// range: 0x186290-0x18629f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::weather::WeatherManager::onRpcNotify
          (WeatherManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  vector *pvVar2;
  undefined8 *puVar3;
  weak_ptr *pwVar4;
  long *plVar5;
  WeatherInfo aWStack_218 [172];
  char local_16c;
  __shared_ptr a_Stack_168 [16];
  undefined8 local_158;
  undefined8 local_150;
  weak_ptr<mmi::weather::IWeatherListener> awStack_148 [16];
  shared_lock<std::shared_mutex> asStack_138 [16];
  __shared_ptr a_Stack_128 [16];
  undefined8 local_118;
  undefined8 local_110;
  weak_ptr<mmi::weather::IWeatherListener> awStack_108 [16];
  shared_lock<std::shared_mutex> asStack_f8 [16];
  shared_lock<std::shared_mutex> asStack_e8 [16];
  shared_ptr<mmi::utils::Message> asStack_d8 [16];
  WeatherInfo aWStack_c8 [176];
  vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
  *local_18;
  vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
  *local_10;
  long local_8;
  
  bVar1 = std::operator!=(param_3,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(param_3);
    local_8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
  }
  else {
    local_8 = 0;
  }
  _mmi_vlog(6,PTR_s_WeatherManager_001fcda8,0x83,"onRpcNotify: cmd: %d, data.size=%zu",param_1,
            local_8);
  std::make_shared<mmi::utils::Message>();
  if (param_1 == 1) {
    if (local_8 == 0) {
                    /* try { // try from 00185fd0 to 00185fd3 has its CatchHandler @ 0018627c */
      _mmi_vlog(4,PTR_s_WeatherManager_001fcda8,0x89,"invalid data size for weather info");
    }
    else {
      WeatherInfo::WeatherInfo(aWStack_218);
                    /* try { // try from 00185ff0 to 00185ff3 has its CatchHandler @ 0018624c */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_e8,(shared_mutex *)(this + 0xa8));
      pvVar2 = (vector *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*(param_3);
                    /* try { // try from 0018600c to 0018600f has its CatchHandler @ 0018621c */
      WeatherInfoSerializer::deserialize(pvVar2);
                    /* try { // try from 0018601c to 0018601f has its CatchHandler @ 0018620c */
      WeatherInfo::operator=((WeatherInfo *)(this + 0xe0),aWStack_c8);
      WeatherInfo::~WeatherInfo(aWStack_c8);
                    /* try { // try from 00186034 to 00186037 has its CatchHandler @ 0018621c */
      WeatherInfo::operator=(aWStack_218,(WeatherInfo *)(this + 0xe0));
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_e8);
      if (local_16c != '\0') {
                    /* try { // try from 00186058 to 0018605b has its CatchHandler @ 0018624c */
        std::shared_lock<std::shared_mutex>::shared_lock(asStack_f8,(shared_mutex *)(this + 0x58));
        local_18 = (vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                    *)(this + 0x90);
        local_110 = std::
                    vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                    ::begin(local_18);
        local_118 = std::
                    vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                    ::end(local_18);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_110,(__normal_iterator *)&local_118),
              bVar1) {
          pwVar4 = (weak_ptr *)
                   __gnu_cxx::
                   __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                   ::operator*((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                                *)&local_110);
          std::weak_ptr<mmi::weather::IWeatherListener>::weak_ptr(awStack_108,pwVar4);
          std::weak_ptr<mmi::weather::IWeatherListener>::lock();
          bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_128);
          if (bVar1) {
            puVar3 = (undefined8 *)
                     std::
                     __shared_ptr_access<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)a_Stack_128);
                    /* try { // try from 001860f0 to 001860f3 has its CatchHandler @ 0018622c */
            (**(code **)*puVar3)(puVar3,aWStack_218);
          }
          std::shared_ptr<mmi::weather::IWeatherListener>::~shared_ptr
                    ((shared_ptr<mmi::weather::IWeatherListener> *)a_Stack_128);
          std::weak_ptr<mmi::weather::IWeatherListener>::~weak_ptr(awStack_108);
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                        *)&local_110);
        }
        std::shared_lock<std::shared_mutex>::~shared_lock(asStack_f8);
      }
      WeatherInfo::~WeatherInfo(aWStack_218);
    }
  }
  else if (param_1 == 3) {
                    /* try { // try from 00186134 to 00186137 has its CatchHandler @ 0018627c */
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_138,(shared_mutex *)(this + 0x58));
    local_10 = (vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                *)(this + 0x90);
    local_150 = std::
                vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                ::begin(local_10);
    local_158 = std::
                vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                ::end(local_10);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_150,(__normal_iterator *)&local_158),
          bVar1) {
      pwVar4 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                            *)&local_150);
      std::weak_ptr<mmi::weather::IWeatherListener>::weak_ptr(awStack_148,pwVar4);
      std::weak_ptr<mmi::weather::IWeatherListener>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_168);
      if (bVar1) {
        plVar5 = (long *)std::
                         __shared_ptr_access<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_168);
                    /* try { // try from 001861cc to 001861cf has its CatchHandler @ 0018625c */
        (**(code **)(*plVar5 + 8))(plVar5,0xfffffffe);
      }
      std::shared_ptr<mmi::weather::IWeatherListener>::~shared_ptr
                ((shared_ptr<mmi::weather::IWeatherListener> *)a_Stack_168);
      std::weak_ptr<mmi::weather::IWeatherListener>::~weak_ptr(awStack_148);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                    *)&local_150);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_138);
  }
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_d8);
  return;
}

