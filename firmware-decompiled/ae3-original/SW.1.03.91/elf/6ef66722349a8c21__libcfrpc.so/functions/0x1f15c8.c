// 功能：功能未能确认；可见对 SUB81、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: mmi::utils::getDefaultRpcClient
// address: 0x1f15c8
// body: available
// range: 0x1f15c8-0x1f1813 inclusive
// range: 0x1f1848-0x1f1857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::getDefaultRpcClient(std::__cxx11::string const&, bool) */

void __thiscall mmi::utils::getDefaultRpcClient(utils *this,string *param_1,bool param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  weak_ptr<mmi::utils::ICFRpcClient> *this_00;
  shared_ptr<mmi::utils::ICFRpcClient> *in_x8;
  bool local_69;
  utils *local_68;
  shared_ptr asStack_60 [16];
  shared_ptr<mmi::utils::ICFRpcClient> asStack_50 [16];
  undefined8 local_40;
  lock_guard<std::mutex> alStack_38 [8];
  undefined8 local_30;
  shared_ptr asStack_28 [16];
  shared_ptr asStack_18 [20];
  int local_4;
  
  puVar1 = PTR_s_ICFRpcClient_00299d40;
  local_69 = SUB81(param_1,0);
  local_68 = this;
  uVar3 = std::__cxx11::string::c_str((string *)this);
  _mmi_vlog(6,puVar1,0x12,"getDefaultRpcClient for %s, shareCallbackThread=%d",uVar3,
            local_69 != false);
  std::lock_guard<std::mutex>::lock_guard(alStack_38,(mutex *)&DAT_00299dd0);
                    /* try { // try from 001f1650 to 001f1653 has its CatchHandler @ 001f1834 */
  local_40 = std::
             unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
             ::find((unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
                     *)&DAT_00299e00,(string *)local_68);
  local_30 = std::
             unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
             ::end();
  bVar2 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_40,(_Node_iterator_base *)&local_30);
  if (bVar2) {
    std::__detail::
    _Node_iterator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>,false,true>
    ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>,false,true>
                  *)&local_40);
    std::weak_ptr<mmi::utils::ICFRpcClient>::lock();
    bVar2 = std::operator!=(asStack_60,(_func_decltype_nullptr *)0x0);
    if (!bVar2) {
                    /* try { // try from 001f16d4 to 001f16d7 has its CatchHandler @ 001f1814 */
      std::
      unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
      ::erase((unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
               *)&DAT_00299e00,local_40);
    }
    else {
      std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr(in_x8,asStack_60);
    }
    std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
              ((shared_ptr<mmi::utils::ICFRpcClient> *)asStack_60);
    if (bVar2) goto LAB_001f1808;
  }
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr((_func_decltype_nullptr *)asStack_50);
  local_4 = 0;
                    /* try { // try from 001f1714 to 001f17db has its CatchHandler @ 001f1824 */
  std::make_shared<mmi::utils::AsioRpcClient,std::__cxx11::string_const&,bool&>
            ((string *)local_68,&local_69);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=(asStack_50,asStack_28);
  std::shared_ptr<mmi::utils::AsioRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::AsioRpcClient> *)asStack_28);
  bVar2 = std::operator!=((shared_ptr *)asStack_50,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    puVar4 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)asStack_50);
    local_4 = (**(code **)*puVar4)(puVar4);
    puVar1 = PTR_s_ICFRpcClient_00299d40;
    if (local_4 == 0) {
      this_00 = (weak_ptr<mmi::utils::ICFRpcClient> *)
                std::
                unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
                ::operator[]((unordered_map<std::__cxx11::string,std::weak_ptr<mmi::utils::ICFRpcClient>,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::weak_ptr<mmi::utils::ICFRpcClient>>>>
                              *)&DAT_00299e00,(string *)local_68);
      std::weak_ptr<mmi::utils::ICFRpcClient>::operator=(this_00,(shared_ptr *)asStack_50);
    }
    else {
      uVar3 = std::__cxx11::string::c_str((string *)local_68);
      _mmi_vlog(3,puVar1,0x24,"Failed rpc client %s",uVar3);
      std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr((_func_decltype_nullptr *)asStack_18);
      std::shared_ptr<mmi::utils::ICFRpcClient>::operator=(asStack_50,asStack_18);
      std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
                ((shared_ptr<mmi::utils::ICFRpcClient> *)asStack_18);
    }
  }
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr(in_x8,(shared_ptr *)asStack_50);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_50);
LAB_001f1808:
  std::lock_guard<std::mutex>::~lock_guard(alStack_38);
  return;
}

