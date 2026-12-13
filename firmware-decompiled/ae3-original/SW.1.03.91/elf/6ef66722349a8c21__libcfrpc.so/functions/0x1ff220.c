// 功能：AsioRpcClient：注销 EventListener。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::unregisterEventListener
// address: 0x1ff220
// body: available
// range: 0x1ff220-0x1ff383 inclusive
// range: 0x1ff398-0x1ff3a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::unregisterEventListener(std::shared_ptr<mmi::utils::ICFRpcClientEventListener>)
    */

void __thiscall
mmi::utils::AsioRpcClient::unregisterEventListener
          (AsioRpcClient *this,
          __shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 local_38;
  unique_lock<std::shared_mutex> auStack_30 [16];
  undefined8 local_20;
  __shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2> a_Stack_18 [16];
  undefined8 local_8;
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar3 = std::__shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2>::get
                    (param_2);
  _mmi_vlog(6,puVar1,0x3ed,"unregisterEventListener listener=%p",uVar3);
  bVar2 = std::operator==((shared_ptr *)param_2,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_AsioRpcClient_00299d48,0x3ef,"listener is null");
  }
  else {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_30,(shared_mutex *)(this + 0x268));
    local_38 = std::
               vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
               ::begin((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                        *)(this + 0x2a0));
    while( true ) {
      local_20 = std::
                 vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                 ::end((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                        *)(this + 0x2a0));
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_38,(__normal_iterator *)&local_20);
      if (!bVar2) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                    *)&local_38);
      std::weak_ptr<mmi::utils::ICFRpcClientEventListener>::lock();
      lVar4 = std::__shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2>::
              get(a_Stack_18);
      lVar5 = std::__shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2>::
              get(param_2);
      std::shared_ptr<mmi::utils::ICFRpcClientEventListener>::~shared_ptr
                ((shared_ptr<mmi::utils::ICFRpcClientEventListener> *)a_Stack_18);
      if (lVar4 == lVar5) {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
        ::__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*>
                  ((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>const*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                    *)&local_8,(__normal_iterator *)&local_38);
                    /* try { // try from 001ff35c to 001ff35f has its CatchHandler @ 001ff384 */
        local_38 = std::
                   vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                   ::erase((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                            *)(this + 0x2a0),local_8);
      }
      else {
        __gnu_cxx::
        __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
        ::operator++((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                      *)&local_38,0);
      }
    }
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_30);
  }
  return;
}

