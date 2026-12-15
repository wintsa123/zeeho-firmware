// 功能：WeatherManager：移除 Listener。
// rea decompile_all
// name: mmi::weather::WeatherManager::removeListener
// address: 0x185d14
// body: available
// range: 0x185d14-0x185edf inclusive
// range: 0x185efc-0x185f07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManager::removeListener(std::shared_ptr<mmi::weather::IWeatherListener>) */

void __thiscall
mmi::weather::WeatherManager::removeListener
          (WeatherManager *this,
          __shared_ptr<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  __shared_ptr a_Stack_40 [16];
  undefined8 local_30;
  unique_lock<std::shared_mutex> auStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar1 = PTR_s_WeatherManager_001fcda8;
  uVar3 = std::__shared_ptr<mmi::weather::IWeatherListener,(__gnu_cxx::_Lock_policy)2>::get(param_2)
  ;
  _mmi_vlog(6,puVar1,0x67,"removeListener listener=%p",uVar3);
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)param_2);
  if (bVar2) {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_28,(shared_mutex *)(this + 0x58));
    local_30 = std::
               vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
               ::begin((vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                        *)(this + 0x90));
    do {
      local_18 = std::
                 vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                 ::end((vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                        *)(this + 0x90));
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_30,(__normal_iterator *)&local_18);
      if (!bVar2) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                    *)&local_30);
      std::weak_ptr<mmi::weather::IWeatherListener>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_40);
      if (bVar2) {
        bVar2 = std::operator==(a_Stack_40,param_2);
        if (!bVar2) {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                        *)&local_30);
          goto LAB_00185e90;
        }
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>const*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>const*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                    *)&local_10,(__normal_iterator *)&local_30);
                    /* try { // try from 00185e50 to 00185e8b has its CatchHandler @ 00185ee0 */
        local_30 = std::
                   vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                   ::erase((vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                            *)(this + 0x90),local_10);
        bVar2 = false;
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>const*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::weather::IWeatherListener>const*,std::vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>>
                    *)&local_8,(__normal_iterator *)&local_30);
        local_30 = std::
                   vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                   ::erase((vector<std::weak_ptr<mmi::weather::IWeatherListener>,std::allocator<std::weak_ptr<mmi::weather::IWeatherListener>>>
                            *)(this + 0x90),local_8);
LAB_00185e90:
        bVar2 = true;
      }
      std::shared_ptr<mmi::weather::IWeatherListener>::~shared_ptr
                ((shared_ptr<mmi::weather::IWeatherListener> *)a_Stack_40);
    } while (bVar2);
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_28);
    _mmi_vlog(6,PTR_s_WeatherManager_001fcda8,0x7d,"removeListener done");
  }
  else {
    _mmi_vlog(4,PTR_s_WeatherManager_001fcda8,0x69,"Invalid listener");
  }
  return;
}

