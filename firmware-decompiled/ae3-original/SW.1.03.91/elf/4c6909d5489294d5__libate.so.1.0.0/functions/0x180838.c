// 功能：AteManager：注销 ScreenColorObserver。
// rea decompile_all
// name: mmi::ate::AteManager::unregisterScreenColorObserver
// address: 0x180838
// body: available
// range: 0x180838-0x180977 inclusive
// range: 0x180994-0x18099f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteManager::unregisterScreenColorObserver(std::shared_ptr<mmi::ate::IScreenColorObserver>)
    */

undefined8 __thiscall
mmi::ate::AteManager::unregisterScreenColorObserver(AteManager *this,shared_ptr *param_2)

{
  bool bVar1;
  shared_ptr<mmi::ate::IScreenColorObserver> asStack_38 [16];
  undefined8 local_28;
  unique_lock<std::shared_mutex> auStack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  _mmi_vlog(6,PTR_s_AteManager_001b2d50,0x43,"AteManager.unregisterObserver");
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0x28));
  local_28 = std::
             vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
             ::begin((vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                      *)(this + 0x60));
  while( true ) {
    local_10 = std::
               vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
               ::end((vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                      *)(this + 0x60));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_10);
    if (!bVar1) break;
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
                  *)&local_28);
    std::weak_ptr<mmi::ate::IScreenColorObserver>::lock();
    bVar1 = std::operator==(asStack_38,(_func_decltype_nullptr *)0x0);
    if ((bVar1) || (bVar1 = std::operator==(asStack_38,param_2), bVar1)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>const*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>const*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
                  *)&local_8,(__normal_iterator *)&local_28);
                    /* try { // try from 00180934 to 00180937 has its CatchHandler @ 00180978 */
      local_28 = std::
                 vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>
                          *)(this + 0x60),local_8);
    }
    else {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::ate::IScreenColorObserver>*,std::vector<std::weak_ptr<mmi::ate::IScreenColorObserver>,std::allocator<std::weak_ptr<mmi::ate::IScreenColorObserver>>>>
                    *)&local_28,0);
    }
    std::shared_ptr<mmi::ate::IScreenColorObserver>::~shared_ptr(asStack_38);
  }
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  return 0;
}

