// 功能：SettingsManagerClient：注册 Observer。
// rea decompile_all
// name: mmi::settings::SettingsManagerClient::registerObserver
// address: 0x19cb6c
// body: available
// range: 0x19cb6c-0x19ce73 inclusive
// range: 0x19cea0-0x19ceab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerClient::registerObserver(std::shared_ptr<mmi::settings::ISettingsObserver>)
    */

undefined4 __thiscall
mmi::settings::SettingsManagerClient::registerObserver
          (SettingsManagerClient *this,
          __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long *plVar3;
  int iVar4;
  undefined4 unaff_w20;
  shared_ptr<mmi::settings::ISettingsObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::settings::ISettingsObserver> awStack_10 [16];
  
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x28));
  local_38 = std::
             vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
             ::begin((vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                      *)(this + 0x60));
  do {
    local_20 = std::
               vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
               ::end((vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                      *)(this + 0x60));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
    if (!bVar1) {
      std::weak_ptr<mmi::settings::ISettingsObserver>::
      weak_ptr<mmi::settings::ISettingsObserver,void>(awStack_10,param_2);
                    /* try { // try from 0019cca4 to 0019cca7 has its CatchHandler @ 0019ce84 */
      std::
      vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
      ::push_back((vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                   *)(this + 0x60),(weak_ptr *)awStack_10);
      std::weak_ptr<mmi::settings::ISettingsObserver>::~weak_ptr(awStack_10);
      bVar1 = true;
      goto LAB_0019ccb4;
    }
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                  *)&local_38);
    std::weak_ptr<mmi::settings::ISettingsObserver>::lock();
    bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>const*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>const*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                  *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 0019cc18 to 0019cc1b has its CatchHandler @ 0019ce74 */
      local_38 = std::
                 vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>
                          *)(this + 0x60),local_18);
      iVar4 = 0;
    }
    else {
      bVar1 = std::operator==(asStack_48,param_2);
      if (bVar1) {
        unaff_w20 = 0;
        iVar4 = 1;
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::settings::ISettingsObserver>*,std::vector<std::weak_ptr<mmi::settings::ISettingsObserver>,std::allocator<std::weak_ptr<mmi::settings::ISettingsObserver>>>>
                      *)&local_38,0);
        iVar4 = 2;
      }
    }
    std::shared_ptr<mmi::settings::ISettingsObserver>::~shared_ptr(asStack_48);
  } while ((iVar4 == 0) || (iVar4 == 2));
  bVar1 = false;
LAB_0019ccb4:
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  if (bVar1) {
    if (this[0xa9] != (SettingsManagerClient)0x0) {
      puVar2 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      (**(code **)*puVar2)(puVar2,this[0xa8]);
    }
    if (this[0xb4] != (SettingsManagerClient)0x0) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar3 + 8))(plVar3,this + 0xac);
    }
    if (this[0xbc] != (SettingsManagerClient)0x0) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar3 + 0x10))(plVar3,*(undefined4 *)(this + 0xb8));
    }
    if (this[0xbe] != (SettingsManagerClient)0x0) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar3 + 0x18))(plVar3,this[0xbd]);
    }
    if (this[0xc0] != (SettingsManagerClient)0x0) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar3 + 0x20))(plVar3,this[0xbf]);
    }
    if (this[0xc3] != (SettingsManagerClient)0x0) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar3 + 0x28))(plVar3,this[0xc1]);
    }
    if (this[0xc5] != (SettingsManagerClient)0x0) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::settings::ISettingsObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar3 + 0x30))(plVar3,this[0xc4]);
    }
    unaff_w20 = 0;
  }
  return unaff_w20;
}

