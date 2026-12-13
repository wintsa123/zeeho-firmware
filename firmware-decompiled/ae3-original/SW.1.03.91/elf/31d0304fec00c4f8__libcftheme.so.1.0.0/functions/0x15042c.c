// 功能：构造 ThemeManager 对象。
// rea decompile_all
// name: mmi::theme::ThemeManager::ThemeManager
// address: 0x15042c
// body: available
// range: 0x15042c-0x150643 inclusive
// range: 0x150698-0x1506a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManager::ThemeManager() */

void __thiscall mmi::theme::ThemeManager::ThemeManager(ThemeManager *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  code *pcVar5;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_40 [16];
  shared_ptr<mmi::theme::ThemeRpcClientListener> asStack_30 [16];
  ThemeManager *local_20;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_18 [20];
  int local_4;
  
  IThemeManager::IThemeManager((IThemeManager *)this);
  *(undefined ***)this = &PTR__ThemeManager_001934f0;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 8));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x18));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x48));
  std::
  vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
  ::vector((vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
            *)(this + 0x80));
  this[0xa0] = (ThemeManager)0x0;
  this[0xa1] = (ThemeManager)0x0;
                    /* try { // try from 001504c4 to 001505a3 has its CatchHandler @ 00150654 */
  _mmi_vlog(6,PTR_s_ThemeManager_00197250,0x27,"ThemeManager()");
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x1b);
  std::__cxx11::string::operator=((string *)(this + 0x28),pcVar2);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x28),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 8),asStack_40);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_40);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 8));
  if (bVar1) {
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 8));
    local_4 = (**(code **)*puVar3)(puVar3);
    if (local_4 == 0) {
      local_20 = this;
      std::make_shared<mmi::theme::ThemeRpcClientListener,mmi::theme::ThemeManager*>(&local_20);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
                ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x18),asStack_30);
      std::shared_ptr<mmi::theme::ThemeRpcClientListener>::~shared_ptr(asStack_30);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 8));
      pcVar5 = *(code **)(*plVar4 + 0x20);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_18,this + 0x18);
                    /* try { // try from 00150600 to 00150603 has its CatchHandler @ 00150644 */
      local_4 = (*pcVar5)(plVar4,asStack_18,&DAT_00197278);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_18);
      if (local_4 != 0) {
                    /* try { // try from 0015063c to 0015063f has its CatchHandler @ 00150654 */
        _mmi_vlog(3,PTR_s_ThemeManager_00197250,0x36,
                  "Failed to register RPC listener for time updates");
      }
    }
    else {
      _mmi_vlog(3,PTR_s_ThemeManager_00197250,0x2e,"Failed to start RPC client for time updates");
      std::__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2> *)(this + 8));
    }
  }
  return;
}

