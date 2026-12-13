// 功能：UpgradeManager：注册 Observer。
// rea decompile_all
// name: mmi::upgrade::UpgradeManager::registerObserver
// address: 0x2cca24
// body: available
// range: 0x2cca24-0x2ccbf3 inclusive
// range: 0x2ccc20-0x2ccc2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeManager::registerObserver(std::shared_ptr<mmi::upgrade::IOtaObserver>) */

undefined4 __thiscall
mmi::upgrade::UpgradeManager::registerObserver(UpgradeManager *this,shared_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 unaff_w20;
  shared_ptr<mmi::upgrade::IOtaObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::upgrade::IOtaObserver> awStack_10 [16];
  
  bVar1 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    _mmi_vlog(3,PTR_s_UpgradeManager_0035db40,0x3e,"registerObserver is nullptr");
    unaff_w20 = 0xfffffff2;
  }
  else {
    _mmi_vlog(6,PTR_s_UpgradeManager_0035db40,0x42,"registerObserver");
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x28));
    local_38 = std::
               vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
               ::begin((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                        *)(this + 0x60));
    do {
      local_20 = std::
                 vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                 ::end((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                        *)(this + 0x60));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
      if (!bVar1) {
        std::weak_ptr<mmi::upgrade::IOtaObserver>::weak_ptr<mmi::upgrade::IOtaObserver,void>
                  (awStack_10,param_2);
                    /* try { // try from 002ccbc4 to 002ccbc7 has its CatchHandler @ 002ccc04 */
        std::
        vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
        ::push_back((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                     *)(this + 0x60),(weak_ptr *)awStack_10);
        std::weak_ptr<mmi::upgrade::IOtaObserver>::~weak_ptr(awStack_10);
        bVar1 = true;
        goto LAB_002ccbd4;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                    *)&local_38);
      std::weak_ptr<mmi::upgrade::IOtaObserver>::lock();
      bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
      if (bVar1) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>const*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
        ::__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*>
                  ((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>const*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                    *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 002ccb38 to 002ccb3b has its CatchHandler @ 002ccbf4 */
        local_38 = std::
                   vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                   ::erase((vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>
                            *)(this + 0x60),local_18);
        iVar2 = 0;
      }
      else {
        bVar1 = std::operator==(asStack_48,param_2);
        if (bVar1) {
          unaff_w20 = 0;
          iVar2 = 1;
        }
        else {
          __gnu_cxx::
          __normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
          ::operator++((__normal_iterator<std::weak_ptr<mmi::upgrade::IOtaObserver>*,std::vector<std::weak_ptr<mmi::upgrade::IOtaObserver>,std::allocator<std::weak_ptr<mmi::upgrade::IOtaObserver>>>>
                        *)&local_38,0);
          iVar2 = 2;
        }
      }
      std::shared_ptr<mmi::upgrade::IOtaObserver>::~shared_ptr(asStack_48);
    } while ((iVar2 == 0) || (iVar2 == 2));
    bVar1 = false;
LAB_002ccbd4:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
    if (bVar1) {
      unaff_w20 = 0;
    }
  }
  return unaff_w20;
}

