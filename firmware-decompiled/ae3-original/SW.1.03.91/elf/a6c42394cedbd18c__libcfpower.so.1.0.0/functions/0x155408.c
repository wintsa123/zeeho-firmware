// 功能：PowerManager：注册 Observer。
// rea decompile_all
// name: mmi::power::PowerManager::registerObserver
// address: 0x155408
// body: available
// range: 0x155408-0x1556a3 inclusive
// range: 0x1556d0-0x1556db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4611d192f9592169bd0c671d3c9061a24e982696f63fd4adf639876a26ad955
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::power::PowerManager::registerObserver(std::shared_ptr<mmi::power::IPowerObserver>) */

undefined4 __thiscall
mmi::power::PowerManager::registerObserver
          (PowerManager *this,
          __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 unaff_w20;
  shared_ptr<mmi::power::IPowerObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::power::IPowerObserver> awStack_10 [16];
  
  _mmi_vlog(7,"PowerManager",0x84,"registerObserver");
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x28));
  local_38 = std::
             vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
             ::begin((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                      *)(this + 0x60));
  do {
    local_20 = std::
               vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
               ::end((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                      *)(this + 0x60));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
    if (!bVar1) {
      std::weak_ptr<mmi::power::IPowerObserver>::weak_ptr<mmi::power::IPowerObserver,void>
                (awStack_10,param_2);
                    /* try { // try from 00155564 to 00155567 has its CatchHandler @ 001556b4 */
      std::
      vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
      ::push_back((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                   *)(this + 0x60),(weak_ptr *)awStack_10);
      std::weak_ptr<mmi::power::IPowerObserver>::~weak_ptr(awStack_10);
      bVar1 = true;
      goto LAB_00155574;
    }
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                  *)&local_38);
    std::weak_ptr<mmi::power::IPowerObserver>::lock();
    bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>const*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>const*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                  *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 001554d8 to 001554db has its CatchHandler @ 001556a4 */
      local_38 = std::
                 vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>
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
        __normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::power::IPowerObserver>*,std::vector<std::weak_ptr<mmi::power::IPowerObserver>,std::allocator<std::weak_ptr<mmi::power::IPowerObserver>>>>
                      *)&local_38,0);
        iVar4 = 2;
      }
    }
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_48);
  } while ((iVar4 == 0) || (iVar4 == 2));
  bVar1 = false;
LAB_00155574:
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  if (bVar1) {
    if (this[0xb8] != (PowerManager)0x0) {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar2 + 0x18))(plVar2,this[0xb2],*(undefined4 *)(this + 0xb4));
    }
    if (this[0xc0] != (PowerManager)0x0) {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(param_2);
      (**(code **)(*plVar2 + 0x20))(plVar2,this[0xb9],*(undefined4 *)(this + 0xbc));
    }
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_2);
    (**(code **)*puVar3)(puVar3,*(undefined4 *)(this + 0xa8));
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_2);
    (**(code **)(*plVar2 + 8))(plVar2,*(undefined4 *)(this + 0xa8),this[0xb0]);
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->(param_2);
    (**(code **)(*plVar2 + 0x10))(plVar2,*(undefined4 *)(this + 0xac));
    unaff_w20 = 0;
  }
  return unaff_w20;
}

