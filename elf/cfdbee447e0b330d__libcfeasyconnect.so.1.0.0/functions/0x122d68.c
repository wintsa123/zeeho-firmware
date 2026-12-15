// 功能：析构 EasyConnectManagerClient 对象。
// rea decompile_all
// name: mmi::easy::EasyConnectManagerClient::~EasyConnectManagerClient
// address: 0x122d68
// body: available
// range: 0x122d68-0x122ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9fff6a0048b1fffe991e80ce57774bceae84e66efb41b3b19cb834a49dc5c9cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::easy::EasyConnectManagerClient::~EasyConnectManagerClient() */

void __thiscall
mmi::easy::EasyConnectManagerClient::~EasyConnectManagerClient(EasyConnectManagerClient *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  *(undefined ***)this = &PTR_startMirror_0014a858;
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
  if (bVar1) {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x78));
    if (bVar1) {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x18));
      pcVar3 = *(code **)(*plVar2 + 0x28);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::
      shared_ptr<mmi::easy::EasyConnectRpcClientListener,void>(asStack_30,this + 0x78);
      std::allocator<unsigned_int>::allocator();
      std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                (avStack_20,&DAT_001300a8,2,aaStack_8);
      (*pcVar3)(plVar2,asStack_30,avStack_20);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
      std::allocator<unsigned_int>::~allocator(aaStack_8);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
      std::__shared_ptr<mmi::easy::EasyConnectRpcClientListener,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::easy::EasyConnectRpcClientListener,(__gnu_cxx::_Lock_policy)2> *
                 )(this + 0x78));
    }
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  std::__cxx11::string::~string((string *)(this + 0x88));
  std::shared_ptr<mmi::easy::EasyConnectRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::easy::EasyConnectRpcClientListener> *)(this + 0x78));
  std::
  vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
  ::~vector((vector<std::weak_ptr<mmi::easy::IEasyConnectObserver>,std::allocator<std::weak_ptr<mmi::easy::IEasyConnectObserver>>>
             *)(this + 0x60));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  std::enable_shared_from_this<mmi::easy::EasyConnectManagerClient>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::easy::EasyConnectManagerClient> *)(this + 8));
  return;
}

