// 功能：IMUManager：注册 Observer。
// rea decompile_all
// name: mmi::imu::IMUManager::registerObserver
// address: 0x131e98
// body: available
// range: 0x131e98-0x13204f inclusive
// range: 0x13207c-0x132087 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManager::registerObserver(std::shared_ptr<mmi::imu::IIMUObserver>) */

undefined4 __thiscall
mmi::imu::IMUManager::registerObserver
          (IMUManager *this,
          __shared_ptr_access<mmi::imu::IIMUObserver,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  undefined4 unaff_w20;
  shared_ptr<mmi::imu::IIMUObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::imu::IIMUObserver> awStack_10 [16];
  
  _mmi_vlog(7,"IMUManager",0x5b,"registerObserver");
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x28));
  local_38 = std::
             vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
             ::begin((vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                      *)(this + 0x60));
  do {
    local_20 = std::
               vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
               ::end((vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                      *)(this + 0x60));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
    if (!bVar1) {
      std::weak_ptr<mmi::imu::IIMUObserver>::weak_ptr<mmi::imu::IIMUObserver,void>
                (awStack_10,param_2);
                    /* try { // try from 00131ff4 to 00131ff7 has its CatchHandler @ 00132060 */
      std::
      vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
      ::push_back((vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                   *)(this + 0x60),(weak_ptr *)awStack_10);
      std::weak_ptr<mmi::imu::IIMUObserver>::~weak_ptr(awStack_10);
      bVar1 = true;
      goto LAB_00132004;
    }
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                  *)&local_38);
    std::weak_ptr<mmi::imu::IIMUObserver>::lock();
    bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>const*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>const*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                  *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 00131f68 to 00131f6b has its CatchHandler @ 00132050 */
      local_38 = std::
                 vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>
                          *)(this + 0x60),local_18);
      iVar3 = 0;
    }
    else {
      bVar1 = std::operator==(asStack_48,param_2);
      if (bVar1) {
        unaff_w20 = 0;
        iVar3 = 1;
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::imu::IIMUObserver>*,std::vector<std::weak_ptr<mmi::imu::IIMUObserver>,std::allocator<std::weak_ptr<mmi::imu::IIMUObserver>>>>
                      *)&local_38,0);
        iVar3 = 2;
      }
    }
    std::shared_ptr<mmi::imu::IIMUObserver>::~shared_ptr(asStack_48);
  } while ((iVar3 == 0) || (iVar3 == 2));
  bVar1 = false;
LAB_00132004:
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::imu::IIMUObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_2);
    (**(code **)(*plVar2 + 8))(plVar2,*(undefined4 *)(this + 0xa8));
    unaff_w20 = 0;
  }
  return unaff_w20;
}

