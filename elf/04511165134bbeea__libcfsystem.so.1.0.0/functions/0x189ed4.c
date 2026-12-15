// 功能：SystemManager：通知 VcdmInternalVersionsUpdated。
// rea decompile_all
// name: mmi::system::SystemManager::notifyVcdmInternalVersionsUpdated
// address: 0x189ed4
// body: available
// range: 0x189ed4-0x189fcb inclusive
// range: 0x189ff0-0x189ffb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::notifyVcdmInternalVersionsUpdated(mmi::system::VcdmInternalModuleEnum,
   std::__cxx11::string const&, unsigned int) */

void __thiscall
mmi::system::SystemManager::notifyVcdmInternalVersionsUpdated
          (SystemManager *this,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  weak_ptr *pwVar2;
  long *plVar3;
  __shared_ptr_access<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_48 [16];
  undefined8 local_38;
  undefined8 local_30;
  weak_ptr<mmi::system::ISystemListener> awStack_28 [16];
  shared_lock<std::shared_mutex> asStack_18 [16];
  vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
  *local_8;
  
  std::shared_lock<std::shared_mutex>::shared_lock(asStack_18,(shared_mutex *)(this + 0x180));
  local_8 = (vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
             *)(this + 0x1c8);
  local_30 = std::
             vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
             ::begin(local_8);
  local_38 = std::
             vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
             ::end(local_8);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_30,(__normal_iterator *)&local_38), bVar1) {
    pwVar2 = (weak_ptr *)
             __gnu_cxx::
             __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
             ::operator*((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                          *)&local_30);
    std::weak_ptr<mmi::system::ISystemListener>::weak_ptr(awStack_28,pwVar2);
    std::weak_ptr<mmi::system::ISystemListener>::lock();
    bVar1 = std::operator!=(a_Stack_48,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_48);
                    /* try { // try from 00189fa0 to 00189fa3 has its CatchHandler @ 00189fcc */
      (**(code **)(*plVar3 + 8))(plVar3,param_2,param_3,param_4);
    }
    std::shared_ptr<mmi::system::ISystemListener>::~shared_ptr
              ((shared_ptr<mmi::system::ISystemListener> *)a_Stack_48);
    std::weak_ptr<mmi::system::ISystemListener>::~weak_ptr(awStack_28);
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
    ::operator++((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                  *)&local_30);
  }
  std::shared_lock<std::shared_mutex>::~shared_lock(asStack_18);
  return;
}

