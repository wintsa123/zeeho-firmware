// 功能：TimeManager：通知 TimeCalibratUpdated。
// rea decompile_all
// name: mmi::time::TimeManager::notifyTimeCalibratUpdated
// address: 0x1678b0
// body: available
// range: 0x1678b0-0x1679ef inclusive
// range: 0x167a0c-0x167a17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManager::notifyTimeCalibratUpdated(mmi::time::TimeCalibrationStatus const&) */

void __thiscall
mmi::time::TimeManager::notifyTimeCalibratUpdated(TimeManager *this,TimeCalibrationStatus *param_1)

{
  bool bVar1;
  long *plVar2;
  __shared_ptr_access<mmi::time::ITimeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [16];
  undefined8 local_28;
  shared_lock<std::shared_mutex> asStack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  _mmi_vlog(6,PTR_s_TimeManager_001b0cb0,0x67,"TimeManager::notifyTimeCalibratUpdated Status: %d",
            *(undefined4 *)param_1);
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_20,(shared_mutex *)(this + 0x58));
  local_28 = std::
             vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
             ::begin((vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
                      *)(this + 0x90));
  while( true ) {
    local_10 = std::
               vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
               ::end((vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
                      *)(this + 0x90));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
                  *)&local_28);
    std::weak_ptr<mmi::time::ITimeObserver>::lock();
    bVar1 = std::operator==(a_Stack_38,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>const*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>const*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
                  *)&local_8,(__normal_iterator *)&local_28);
                    /* try { // try from 00167990 to 001679c3 has its CatchHandler @ 001679f0 */
      local_28 = std::
                 vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
                          *)(this + 0x90),local_8);
    }
    else {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::time::ITimeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_38);
      (**(code **)(*plVar2 + 0x10))(plVar2,param_1);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
                    *)&local_28);
    }
    std::shared_ptr<mmi::time::ITimeObserver>::~shared_ptr
              ((shared_ptr<mmi::time::ITimeObserver> *)a_Stack_38);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_20);
  return;
}

