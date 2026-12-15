// 功能：ThemeManager：注册 Observer。
// rea decompile_all
// name: mmi::theme::ThemeManager::registerObserver
// address: 0x150974
// body: available
// range: 0x150974-0x150b37 inclusive
// range: 0x150b6c-0x150b77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManager::registerObserver(std::shared_ptr<mmi::theme::IThemeObserver>) */

undefined4 __thiscall
mmi::theme::ThemeManager::registerObserver
          (ThemeManager *this,
          __shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_2)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  undefined4 unaff_w20;
  shared_ptr<mmi::theme::IThemeObserver> asStack_48 [16];
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  undefined8 local_18;
  weak_ptr<mmi::theme::IThemeObserver> awStack_10 [16];
  
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x48));
  local_38 = std::
             vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
             ::begin((vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                      *)(this + 0x80));
  do {
    local_20 = std::
               vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
               ::end((vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                      *)(this + 0x80));
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
    if (!bVar1) {
      std::weak_ptr<mmi::theme::IThemeObserver>::weak_ptr<mmi::theme::IThemeObserver,void>
                (awStack_10,param_2);
                    /* try { // try from 00150aa0 to 00150aa3 has its CatchHandler @ 00150b48 */
      std::
      vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
      ::push_back((vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                   *)(this + 0x80),(weak_ptr *)awStack_10);
      std::weak_ptr<mmi::theme::IThemeObserver>::~weak_ptr(awStack_10);
      if (this[0xa0] != (ThemeManager)0x0) {
        plVar2 = (long *)std::
                         __shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(param_2);
                    /* try { // try from 00150ae4 to 00150b23 has its CatchHandler @ 00150b58 */
        (**(code **)(*plVar2 + 0x10))(plVar2,*(undefined4 *)(this + 0x98));
      }
      if (this[0xa1] != (ThemeManager)0x0) {
        plVar2 = (long *)std::
                         __shared_ptr_access<mmi::theme::IThemeObserver,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->(param_2);
        (**(code **)(*plVar2 + 0x18))(plVar2,*(undefined4 *)(this + 0x9c));
      }
      unaff_w20 = 0;
      break;
    }
    __gnu_cxx::
    __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
    ::operator->((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                  *)&local_38);
    std::weak_ptr<mmi::theme::IThemeObserver>::lock();
    bVar1 = std::operator==(asStack_48,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>const*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
      ::__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*>
                ((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>const*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                  *)&local_18,(__normal_iterator *)&local_38);
                    /* try { // try from 00150a20 to 00150a23 has its CatchHandler @ 00150b38 */
      local_38 = std::
                 vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                 ::erase((vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>
                          *)(this + 0x80),local_18);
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
        __normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::theme::IThemeObserver>*,std::vector<std::weak_ptr<mmi::theme::IThemeObserver>,std::allocator<std::weak_ptr<mmi::theme::IThemeObserver>>>>
                      *)&local_38);
        iVar3 = 2;
      }
    }
    std::shared_ptr<mmi::theme::IThemeObserver>::~shared_ptr(asStack_48);
  } while ((iVar3 == 0) || (iVar3 == 2));
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  return unaff_w20;
}

