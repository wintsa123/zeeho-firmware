// 功能：PowerManager：注销 Observer。
// rea decompile_all
// name: mmi::power::PowerManager::unregisterObserver
// address: 0x1556dc
// body: available
// range: 0x1556dc-0x15581b inclusive
// range: 0x155838-0x155843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::PowerManager::unregisterObserver(std::shared_ptr<mmi::power::IPowerObserver>) */

undefined8 __thiscall
mmi::power::PowerManager::unregisterObserver(PowerManager *this,shared_ptr *param_2)

{
  bool bVar1;
  shared_ptr<mmi::power::IPowerObserver> asStack_38 [16];
  undefined8 local_28;
  unique_lock<std::shared_mutex> auStack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  _mmi_vlog(7,"PowerManager",0xa3,"unregisterObserver");
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0x28));
  local_28 = std::
             vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
             ::begin((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                      *)(this + 0x60));
  while( true ) {
    local_10 = std::
               vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
               ::end((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                      *)(this + 0x60));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                  *)&local_28);
    std::weak_ptr<mmi::power::IPowerObserver>::lock();
    bVar1 = std::operator==(asStack_38,(_func_decltype_nullptr *)0x0);
    if ((bVar1) || (bVar1 = std::operator==(asStack_38,param_2), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>const*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>const*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                  *)&local_8,(__normal_iterator *)&local_28);
                    /* try { // try from 001557d8 to 001557db has its CatchHandler @ 0015581c */
      local_28 = std::
                 vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                          *)(this + 0x60),local_8);
    }
    else {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                    *)&local_28,0);
    }
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_38);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  return 0;
}

