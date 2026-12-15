// 功能：ThemeManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::theme::ThemeManager::onRpcNotify
// address: 0x150de4
// body: available
// range: 0x150de4-0x1511ef inclusive
// range: 0x15125c-0x151267 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::theme::ThemeManager::onRpcNotify
          (ThemeManager *this,int param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  long lVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  weak_ptr *pwVar6;
  long *plVar7;
  __shared_ptr a_Stack_e0 [16];
  undefined8 local_d0;
  undefined8 local_c8;
  weak_ptr<mmi::theme::IThemeObserver> awStack_c0 [16];
  shared_lock<std::shared_mutex> asStack_b0 [16];
  __shared_ptr a_Stack_a0 [16];
  undefined8 local_90;
  undefined8 local_88;
  weak_ptr<mmi::theme::IThemeObserver> awStack_80 [16];
  shared_lock<std::shared_mutex> asStack_70 [16];
  __shared_ptr a_Stack_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  weak_ptr<mmi::theme::IThemeObserver> awStack_40 [16];
  shared_lock<std::shared_mutex> asStack_30 [16];
  vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
  *local_20;
  undefined1 local_11;
  vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
  *local_10;
  vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
  *local_8;
  
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_3);
  lVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
  if (lVar3 == 0) {
    _mmi_vlog(3,PTR_s_ThemeManager_00197250,0x82,"onRpcNotify data error ");
  }
  else if (param_1 == 2) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar2,0);
    *(uint *)(this + 0x98) = (uint)*pbVar4;
    this[0xa0] = (ThemeManager)0x1;
    _mmi_vlog(6,PTR_s_ThemeManager_00197250,0x89,"RPC_CMD_NOTIFY_CHANGE_WALLPAPER_BG,status=%d ",
              *(undefined4 *)(this + 0x98));
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_30,(shared_mutex *)(this + 0x48));
    local_10 = (vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                *)(this + 0x80);
    local_48 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::begin(local_10);
    local_50 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::end(local_10);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_48,(__normal_iterator *)&local_50), bVar1)
    {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                            *)&local_48);
      std::weak_ptr<mmi::theme::IThemeObserver>::weak_ptr(awStack_40,pwVar6);
      std::weak_ptr<mmi::theme::IThemeObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_60);
      if (bVar1) {
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_60);
                    /* try { // try from 00150f6c to 00150f6f has its CatchHandler @ 001511f0 */
        (**(code **)(*plVar7 + 0x10))(plVar7,*(undefined4 *)(this + 0x98));
      }
      std::shared_ptr<mmi::theme::IThemeObserver>::~shared_ptr
                ((shared_ptr<mmi::theme::IThemeObserver> *)a_Stack_60);
      std::weak_ptr<mmi::theme::IThemeObserver>::~weak_ptr(awStack_40);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                    *)&local_48);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_30);
  }
  else if (param_1 == 3) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    pbVar4 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar2,0);
    *(uint *)(this + 0x9c) = (uint)*pbVar4;
    this[0xa1] = (ThemeManager)0x1;
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_70,(shared_mutex *)(this + 0x48));
    local_8 = (vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               *)(this + 0x80);
    local_88 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::begin(local_8);
    local_90 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::end(local_8);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_88,(__normal_iterator *)&local_90), bVar1)
    {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                            *)&local_88);
      std::weak_ptr<mmi::theme::IThemeObserver>::weak_ptr(awStack_80,pwVar6);
      std::weak_ptr<mmi::theme::IThemeObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_a0);
      if (bVar1) {
                    /* try { // try from 00151078 to 001510a7 has its CatchHandler @ 00151214 */
        _mmi_vlog(6,PTR_s_ThemeManager_00197250,0x9a,"RPC_CMD_NOTIFY_CHANGE_WIN_BG,status=%d ",
                  *(undefined4 *)(this + 0x9c));
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_a0);
        (**(code **)(*plVar7 + 0x18))(plVar7,*(undefined4 *)(this + 0x9c));
      }
      std::shared_ptr<mmi::theme::IThemeObserver>::~shared_ptr
                ((shared_ptr<mmi::theme::IThemeObserver> *)a_Stack_a0);
      std::weak_ptr<mmi::theme::IThemeObserver>::~weak_ptr(awStack_80);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                    *)&local_88);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_70);
  }
  else if (param_1 == 1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_3);
    puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar2,0);
    local_11 = *puVar5;
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_b0,(shared_mutex *)(this + 0x48));
    local_20 = (vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                *)(this + 0x80);
    local_c8 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::begin(local_20);
    local_d0 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::end(local_20);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_c8,(__normal_iterator *)&local_d0), bVar1)
    {
      pwVar6 = (weak_ptr *)
               __gnu_cxx::
               __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
               ::operator*((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                            *)&local_c8);
      std::weak_ptr<mmi::theme::IThemeObserver>::weak_ptr(awStack_c0,pwVar6);
      std::weak_ptr<mmi::theme::IThemeObserver>::lock();
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_e0);
      if (bVar1) {
                    /* try { // try from 00151198 to 001511c3 has its CatchHandler @ 00151238 */
        _mmi_vlog(6,PTR_s_ThemeManager_00197250,0xa6,"RPC_CMD_NOTIFY_CHANGE_THEME,status=%d ",
                  local_11);
        plVar7 = (long *)std::
                         __shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_e0);
        (**(code **)(*plVar7 + 0x20))(plVar7,local_11);
      }
      std::shared_ptr<mmi::theme::IThemeObserver>::~shared_ptr
                ((shared_ptr<mmi::theme::IThemeObserver> *)a_Stack_e0);
      std::weak_ptr<mmi::theme::IThemeObserver>::~weak_ptr(awStack_c0);
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                    *)&local_c8);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_b0);
  }
  return;
}

