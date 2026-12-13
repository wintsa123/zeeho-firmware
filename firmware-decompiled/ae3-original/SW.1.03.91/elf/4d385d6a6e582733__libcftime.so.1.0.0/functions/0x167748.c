// 功能：TimeManager：注销 Observer。
// rea decompile_all
// name: mmi::time::TimeManager::unregisterObserver
// address: 0x167748
// body: available
// range: 0x167748-0x167887 inclusive
// range: 0x1678a4-0x1678af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManager::unregisterObserver(std::shared_ptr<mmi::time::ITimeObserver>) */

undefined8 __thiscall
mmi::time::TimeManager::unregisterObserver(TimeManager *this,shared_ptr *param_2)

{
  bool bVar1;
  shared_ptr<mmi::time::ITimeObserver> asStack_38 [16];
  undefined8 local_28;
  unique_lock<std::shared_mutex> auStack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  _mmi_vlog(6,PTR_s_TimeManager_001b0cb0,0x56,"TimeManager::unregisterObserver");
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0x58));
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
    bVar1 = std::operator==(asStack_38,(_func_decltype_nullptr *)0x0);
    if ((bVar1) || (bVar1 = std::operator==(asStack_38,param_2), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>const*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>const*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
                  *)&local_8,(__normal_iterator *)&local_28);
                    /* try { // try from 00167844 to 00167847 has its CatchHandler @ 00167888 */
      local_28 = std::
                 vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
                          *)(this + 0x90),local_8);
    }
    else {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::time::ITimeObserver>*,std::vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>>
                    *)&local_28);
    }
    std::shared_ptr<mmi::time::ITimeObserver>::~shared_ptr(asStack_38);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  return 0;
}

