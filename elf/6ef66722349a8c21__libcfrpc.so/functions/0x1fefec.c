// 功能：AsioRpcClient：注册 EventListener。
// rea decompile_all
// name: mmi::utils::AsioRpcClient::registerEventListener
// address: 0x1fefec
// body: available
// range: 0x1fefec-0x1ff1ef inclusive
// range: 0x1ff214-0x1ff21f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcClient::registerEventListener(std::shared_ptr<mmi::utils::ICFRpcClientEventListener>)
    */

undefined4 __thiscall
mmi::utils::AsioRpcClient::registerEventListener
          (AsioRpcClient *this,
          __shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2> *param_2)

{
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined4 unaff_w19;
  undefined8 local_40;
  unique_lock<std::shared_mutex> auStack_38 [16];
  undefined8 local_28;
  __shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2> a_Stack_20 [16];
  weak_ptr<mmi::utils::ICFRpcClientEventListener> awStack_10 [16];
  
  puVar1 = PTR_s_AsioRpcClient_00299d48;
  uVar4 = std::__shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2>::get
                    (param_2);
  _mmi_vlog(6,puVar1,0x3d6,"registerEventListener listener=%p",uVar4);
  bVar2 = std::operator==((shared_ptr *)param_2,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_AsioRpcClient_00299d48,0x3d8,"listener is null");
    unaff_w19 = 0xffffffea;
  }
  else {
    std::unique_lock<std::shared_mutex>::unique_lock(auStack_38,(shared_mutex *)(this + 0x268));
    local_40 = std::
               vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
               ::begin((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                        *)(this + 0x2a0));
    while( true ) {
      local_28 = std::
                 vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                 ::end((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                        *)(this + 0x2a0));
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_40,(__normal_iterator *)&local_28);
      if (!bVar2) break;
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
      ::operator->((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                    *)&local_40);
      std::weak_ptr<mmi::utils::ICFRpcClientEventListener>::lock();
      lVar5 = std::__shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2>::
              get(a_Stack_20);
      lVar6 = std::__shared_ptr<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2>::
              get(param_2);
      std::shared_ptr<mmi::utils::ICFRpcClientEventListener>::~shared_ptr
                ((shared_ptr<mmi::utils::ICFRpcClientEventListener> *)a_Stack_20);
      if (lVar5 == lVar6) {
                    /* try { // try from 001ff130 to 001ff133 has its CatchHandler @ 001ff200 */
        _mmi_vlog(3,PTR_s_AsioRpcClient_00299d48,0x3df,"listener already registered");
        unaff_w19 = 0xffffffef;
        bVar2 = false;
        goto LAB_001ff180;
      }
      __gnu_cxx::
      __normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
      ::operator++((__normal_iterator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>*,std::vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>>
                    *)&local_40,0);
    }
    std::weak_ptr<mmi::utils::ICFRpcClientEventListener>::
    weak_ptr<mmi::utils::ICFRpcClientEventListener,void>(awStack_10,(shared_ptr *)param_2);
                    /* try { // try from 001ff170 to 001ff173 has its CatchHandler @ 001ff1f0 */
    std::
    vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
    ::push_back((vector<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>,std::allocator<std::weak_ptr<mmi::utils::ICFRpcClientEventListener>>>
                 *)(this + 0x2a0),(weak_ptr *)awStack_10);
    std::weak_ptr<mmi::utils::ICFRpcClientEventListener>::~weak_ptr(awStack_10);
    bVar2 = true;
LAB_001ff180:
    std::unique_lock<std::shared_mutex>::~unique_lock(auStack_38);
    if (bVar2) {
      cVar3 = (**(code **)(*(long *)this + 0x40))(this);
      if (cVar3 != '\0') {
        puVar7 = (undefined8 *)
                 std::
                 __shared_ptr_access<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClientEventListener,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)param_2);
        (**(code **)*puVar7)(puVar7,this + 0x18,1);
      }
      unaff_w19 = 0;
    }
  }
  return unaff_w19;
}

