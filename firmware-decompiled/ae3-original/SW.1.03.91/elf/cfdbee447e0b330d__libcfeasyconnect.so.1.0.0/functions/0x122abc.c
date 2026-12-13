// 功能：构造 EasyConnectManagerClient 对象。
// rea decompile_all
// name: mmi::easy::EasyConnectManagerClient::EasyConnectManagerClient
// address: 0x122abc
// body: available
// range: 0x122abc-0x122ce7 inclusive
// range: 0x122d58-0x122d67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fff6a0048b1fffe991e80ce57774bceae84e66efb41b3b19cb834a49dc5c9cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::easy::EasyConnectManagerClient::EasyConnectManagerClient() */

void __thiscall
mmi::easy::EasyConnectManagerClient::EasyConnectManagerClient(EasyConnectManagerClient *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  code *pcVar5;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_58 [16];
  shared_ptr<mmi::easy::EasyConnectRpcClientListener> asStack_48 [16];
  EasyConnectManagerClient *local_38;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [4];
  int local_4;
  
  IEasyConnectManager::IEasyConnectManager((IEasyConnectManager *)this);
  std::enable_shared_from_this<mmi::easy::EasyConnectManagerClient>::enable_shared_from_this
            ((enable_shared_from_this<mmi::easy::EasyConnectManagerClient> *)(this + 8));
  *(undefined ***)this = &PTR_startMirror_0014a858;
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x28));
  std::
  vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
  ::vector((vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
            *)(this + 0x60));
  std::shared_ptr<mmi::easy::EasyConnectRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::easy::EasyConnectRpcClientListener> *)(this + 0x78));
  std::__cxx11::string::string((string *)(this + 0x88));
                    /* try { // try from 00122b38 to 00122c0f has its CatchHandler @ 00122d10 */
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x12);
  std::__cxx11::string::operator=((string *)(this + 0x88),pcVar2);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x88),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_58);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_58);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
  if (bVar1) {
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x18));
    local_4 = (**(code **)*puVar3)(puVar3);
    if (local_4 == 0) {
      local_38 = this;
      std::make_shared<mmi::easy::EasyConnectRpcClientListener,mmi::easy::EasyConnectManagerClient*>
                (&local_38);
      std::shared_ptr<mmi::easy::EasyConnectRpcClientListener>::operator=
                ((shared_ptr<mmi::easy::EasyConnectRpcClientListener> *)(this + 0x78),asStack_48);
      std::shared_ptr<mmi::easy::EasyConnectRpcClientListener>::~shared_ptr(asStack_48);
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x18));
      pcVar5 = *(code **)(*plVar4 + 0x20);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::
      shared_ptr<mmi::easy::EasyConnectRpcClientListener,void>(asStack_30,this + 0x78);
      std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00122c7c to 00122c7f has its CatchHandler @ 00122cf8 */
      std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                (avStack_20,&DAT_001300a0,2,aaStack_8);
                    /* try { // try from 00122c94 to 00122c97 has its CatchHandler @ 00122ce8 */
      local_4 = (*pcVar5)(plVar4,asStack_30,avStack_20);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
      std::allocator<unsigned_int>::~allocator(aaStack_8);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
      if (local_4 != 0) {
                    /* try { // try from 00122ce0 to 00122ce3 has its CatchHandler @ 00122d10 */
        _mmi_vlog(7,"EasyConnectManagerClient",0x2f,
                  "Failed to register RPC listener for easy connect events");
      }
    }
    else {
      _mmi_vlog(7,"EasyConnectManagerClient",0x25,
                "Failed to start RPC client for easy connect events");
      std::__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2> *)(this + 0x18))
      ;
    }
  }
  return;
}

