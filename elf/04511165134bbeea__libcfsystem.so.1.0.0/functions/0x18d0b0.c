// 功能：SystemManager：注册 SystemListener。
// rea decompile_all
// name: mmi::system::SystemManager::registerSystemListener
// address: 0x18d0b0
// body: available
// range: 0x18d0b0-0x18d347 inclusive
// range: 0x18d388-0x18d397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::registerSystemListener(std::shared_ptr<mmi::system::ISystemListener>)
    */

undefined4 __thiscall
mmi::system::SystemManager::registerSystemListener
          (SystemManager *this,
          __shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  undefined4 unaff_w19;
  code *pcVar9;
  undefined8 local_70;
  unique_lock<std::shared_mutex> auStack_68 [16];
  __shared_ptr a_Stack_58 [16];
  undefined8 local_48;
  undefined8 local_40;
  unique_lock<std::shared_mutex> auStack_38 [16];
  weak_ptr<mmi::system::ISystemListener> awStack_28 [16];
  undefined8 local_18;
  undefined8 local_10;
  vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
  *local_8;
  
  puVar2 = PTR_s_SystemManager_001f5f18;
  uVar4 = std::__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2>::get(param_2);
  _mmi_vlog(6,puVar2,0x252,"Register system listener %p",uVar4);
  bVar3 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
    _mmi_vlog(4,PTR_s_SystemManager_001f5f18,0x254,"Listener is null");
    unaff_w19 = 0xffffffea;
  }
  else {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_38,(shared_mutex *)(this + 0x180));
    local_8 = (vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
               *)(this + 0x1c8);
    local_40 = std::
               vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
               ::begin(local_8);
    local_48 = std::
               vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
               ::end(local_8);
    while (bVar3 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_40,(__normal_iterator *)&local_48), bVar3)
    {
      local_10 = __gnu_cxx::
                 __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                 ::operator*((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                              *)&local_40);
      std::weak_ptr<mmi::system::ISystemListener>::lock();
      bVar3 = std::__shared_ptr::operator_cast_to_bool(a_Stack_58);
      if (bVar3) {
        lVar5 = std::__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2>::get
                          ((__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2> *)
                           a_Stack_58);
        lVar6 = std::__shared_ptr<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2>::get
                          (param_2);
        if (lVar5 != lVar6) goto LAB_0018d1e4;
        bVar3 = true;
      }
      else {
LAB_0018d1e4:
        bVar3 = false;
      }
      if (bVar3) {
                    /* try { // try from 0018d210 to 0018d213 has its CatchHandler @ 0018d348 */
        _mmi_vlog(4,PTR_s_SystemManager_001f5f18,0x25c,"Listener already registered");
        unaff_w19 = 0xffffff8e;
      }
      std::shared_ptr<mmi::system::ISystemListener>::~shared_ptr
                ((shared_ptr<mmi::system::ISystemListener> *)a_Stack_58);
      if (bVar3) {
        bVar3 = false;
        goto LAB_0018d27c;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::system::ISystemListener>*,std::vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>>
                    *)&local_40);
    }
    std::weak_ptr<mmi::system::ISystemListener>::weak_ptr<mmi::system::ISystemListener,void>
              (awStack_28,param_2);
                    /* try { // try from 0018d26c to 0018d26f has its CatchHandler @ 0018d358 */
    std::
    vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
    ::push_back((vector<std::weak_ptr<mmi::system::ISystemListener>,std::allocator<std::weak_ptr<mmi::system::ISystemListener>>>
                 *)(this + 0x1c8),(weak_ptr *)awStack_28);
    std::weak_ptr<mmi::system::ISystemListener>::~weak_ptr(awStack_28);
    bVar3 = true;
LAB_0018d27c:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_38);
    if (bVar3) {
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_68,(shared_mutex *)(this + 0xe0));
      local_70 = std::
                 unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                 ::begin((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                          *)(this + 0x118));
      while( true ) {
        local_18 = std::
                   unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                   ::end();
        bVar3 = std::__detail::operator!=
                          ((_Node_iterator_base *)&local_70,(_Node_iterator_base *)&local_18);
        if (!bVar3) break;
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::system::ISystemListener,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)param_2);
        pcVar9 = *(code **)(*plVar7 + 8);
        puVar8 = (undefined4 *)
                 std::__detail::
                 _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                 ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                               *)&local_70);
        uVar1 = *puVar8;
        lVar5 = std::__detail::
                _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                              *)&local_70);
        lVar6 = std::__detail::
                _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                ::operator->((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                              *)&local_70);
                    /* try { // try from 0018d324 to 0018d327 has its CatchHandler @ 0018d374 */
        (*pcVar9)(plVar7,uVar1,lVar5 + 8,*(undefined4 *)(lVar6 + 0x28));
        std::__detail::
        _Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
        ::operator++((_Node_iterator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>,false,false>
                      *)&local_70);
      }
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_68);
      unaff_w19 = 0;
    }
  }
  return unaff_w19;
}

