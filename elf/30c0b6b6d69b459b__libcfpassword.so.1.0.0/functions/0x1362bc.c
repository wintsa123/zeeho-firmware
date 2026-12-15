// 功能：PasswordManager：注册 Observer。
// rea decompile_all
// name: mmi::password::PasswordManager::registerObserver
// address: 0x1362bc
// body: available
// range: 0x1362bc-0x13647b inclusive
// range: 0x1364a8-0x1364b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: af18f717c44bd03807f18b4a78c4563f275f5d549e7b3ccc0f069bac477eca99
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::password::PasswordManager::registerObserver(std::shared_ptr<mmi::password::IStartByPasswordObserver>)
    */

undefined4 __thiscall
mmi::password::PasswordManager::registerObserver
          (PasswordManager *this,
          __shared_ptr_access<mmi::password::IStartByPasswordObserver,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 unaff_w20;
  shared_ptr<mmi::password::IStartByPasswordObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::password::IStartByPasswordObserver> awStack_10 [16];
  
  _mmi_vlog(6,PTR_s_PasswordManager_001681b0,0x45,"PasswordManager.registerObserver");
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x28));
  local_38 = std::
             vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
             ::begin((vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                      *)(this + 0x60));
  do {
    local_20 = std::
               vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
               ::end((vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                      *)(this + 0x60));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
    if (!bVar1) {
      std::weak_ptr<mmi::password::IStartByPasswordObserver>::
      weak_ptr<mmi::password::IStartByPasswordObserver,void>(awStack_10,param_2);
                    /* try { // try from 00136418 to 0013641b has its CatchHandler @ 0013648c */
      std::
      vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
      ::push_back((vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                   *)(this + 0x60),(weak_ptr *)awStack_10);
      std::weak_ptr<mmi::password::IStartByPasswordObserver>::~weak_ptr(awStack_10);
      bVar1 = true;
      goto LAB_00136428;
    }
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
                  *)&local_38);
    std::weak_ptr<mmi::password::IStartByPasswordObserver>::lock();
    bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>const*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>const*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
                  *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 0013638c to 0013638f has its CatchHandler @ 0013647c */
      local_38 = std::
                 vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>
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
        __normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::password::IStartByPasswordObserver>*,std::vector<std::weak_ptr<mmi::password::IStartByPasswordObserver>,std::allocator<std::weak_ptr<mmi::password::IStartByPasswordObserver>>>>
                      *)&local_38,0);
        iVar3 = 2;
      }
    }
    std::shared_ptr<mmi::password::IStartByPasswordObserver>::~shared_ptr(asStack_48);
  } while ((iVar3 == 0) || (iVar3 == 2));
  bVar1 = false;
LAB_00136428:
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  if (bVar1) {
    if (this[0xec] != (PasswordManager)0x0) {
      puVar2 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::password::IStartByPasswordObserver,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      (**(code **)*puVar2)(puVar2,*(undefined8 *)(this + 0xe4));
    }
    unaff_w20 = 0;
  }
  return unaff_w20;
}

