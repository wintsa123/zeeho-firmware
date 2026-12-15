// 功能：析构 NetManager 对象。
// rea decompile_all
// name: mmi::net::NetManager::~NetManager
// address: 0x173218
// body: available
// range: 0x173218-0x17335b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManager::~NetManager() */

void __thiscall mmi::net::NetManager::~NetManager(NetManager *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  *(undefined ***)this = &PTR__NetManager_001aa800;
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar3 = *(code **)(*plVar2 + 0x28);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_30,this + 0x98);
    std::allocator<unsigned_int>::allocator();
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (avStack_20,&DAT_00183db0,3,aaStack_8);
    (*pcVar3)(plVar2,asStack_30,avStack_20);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x98));
  std::__cxx11::string::~string((string *)(this + 0x78));
  std::
  vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
  ::~vector((vector<std::weak_ptr<mmi::net::INetObserver>,std::allocator<std::weak_ptr<mmi::net::INetObserver>>>
             *)(this + 0x60));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  INetManager::~INetManager((INetManager *)this);
  std::enable_shared_from_this<mmi::net::NetManager>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::net::NetManager> *)(this + 8));
  return;
}

