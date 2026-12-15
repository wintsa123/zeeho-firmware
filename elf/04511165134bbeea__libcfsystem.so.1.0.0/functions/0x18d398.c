// 功能：SystemManager：注销 SystemListener。
// rea decompile_all
// name: mmi::system::SystemManager::unregisterSystemListener
// address: 0x18d398
// body: available
// range: 0x18d398-0x18d533 inclusive
// range: 0x18d550-0x18d55b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::unregisterSystemListener(std::shared_ptr<mmi::system::ISystemListener>)
    */

undefined4 __thiscall
mmi::system::SystemManager::unregisterSystemListener
          (SystemManager *this,
          __shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 unaff_w19;
  __shared_ptr a_Stack_38 [16];
  undefined8 local_28;
  unique_lock<std::shared_mutex> auStack_20 [16];
  undefined8 local_10;
  undefined8 local_8;
  
  puVar1 = PTR_s_SystemManager_001f5f18;
  uVar3 = std::__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2>::get(param_2);
  _mmi_vlog(6,puVar1,0x26c,"Unregister system listener %p",uVar3);
  bVar2 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    _mmi_vlog(4,PTR_s_SystemManager_001f5f18,0x26e,"Listener is null");
    unaff_w19 = 0xffffffea;
  }
  else {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_20,(shared_mutex *)(this + 0x180));
    local_28 = std::
               vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
               ::begin((vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
                        *)(this + 0x1c8));
    while( true ) {
      local_10 = std::
                 vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
                 ::end((vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
                        *)(this + 0x1c8));
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_28,(__normal_iterator *)&local_10);
      if (!bVar2) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                    *)&local_28);
      std::weak_ptr<mmi::system::ISystemListener>::lock();
      bVar2 = std::__shared_ptr::operator_cast_to_bool(a_Stack_38);
      if (bVar2) {
        lVar4 = std::__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2>::get
                          ((__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2> *)
                           a_Stack_38);
        lVar5 = std::__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2>::get
                          (param_2);
        if (lVar4 != lVar5) goto LAB_0018d4c4;
        bVar2 = true;
      }
      else {
LAB_0018d4c4:
        bVar2 = false;
      }
      if (bVar2) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>const*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>const*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                    *)&local_8,(__normal_iterator *)&local_28);
                    /* try { // try from 0018d4ec to 0018d4ef has its CatchHandler @ 0018d534 */
        std::
        vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
        ::erase((vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
                 *)(this + 0x1c8),local_8);
        unaff_w19 = 0;
      }
      std::shared_ptr<mmi::system::ISystemListener>::~shared_ptr
                ((shared_ptr<mmi::system::ISystemListener> *)a_Stack_38);
      if (bVar2) goto LAB_0018d524;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                    *)&local_28);
    }
    unaff_w19 = 0xfffffffe;
LAB_0018d524:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_20);
  }
  return unaff_w19;
}

