// 功能：UpgradeManager：注销 Observer。
// rea decompile_all
// name: mmi::upgrade::UpgradeManager::unregisterObserver
// address: 0x2ccc2c
// body: available
// range: 0x2ccc2c-0x2ccdaf inclusive
// range: 0x2ccdcc-0x2ccdd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeManager::unregisterObserver(std::shared_ptr<mmi::upgrade::IOtaObserver>) */

undefined8 __thiscall
mmi::upgrade::UpgradeManager::unregisterObserver(UpgradeManager *this,shared_ptr *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  shared_ptr<mmi::upgrade::IOtaObserver> asStack_38 [16];
  undefined8 local_28;
  unique_lock<std::shared_mutex> auStack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  bVar1 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0x57,"unregisterObserver is nullptr");
    uVar2 = 0xfffffff2;
  }
  else {
    _mmi_vlog(6,PTR_s_UpgradeManager_0035db40,0x5a,"UpgradeManager.unregisterObserver");
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0x28));
    local_28 = std::
               vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
               ::begin((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                        *)(this + 0x60));
    while( true ) {
      local_10 = std::
                 vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                 ::end((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                        *)(this + 0x60));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_10);
      if (!bVar1) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                    *)&local_28);
      std::weak_ptr<mmi::upgrade::IOtaObserver>::lock();
      bVar1 = std::operator==(asStack_38,(_func_decltype_nullptr *)0x0);
      if ((bVar1) || (bVar1 = std::operator==(asStack_38,param_2), bVar1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>const*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
        ::__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*>
                  ((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>const*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                    *)&local_8,(__normal_iterator *)&local_28);
                    /* try { // try from 002ccd6c to 002ccd6f has its CatchHandler @ 002ccdb0 */
        local_28 = std::
                   vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                   ::erase((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                            *)(this + 0x60),local_8);
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                      *)&local_28,0);
      }
      std::shared_ptr<mmi::upgrade::IOtaObserver>::~shared_ptr(asStack_38);
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
    uVar2 = 0;
  }
  return uVar2;
}

