// 功能：析构 TimeManager 对象。
// rea decompile_all
// name: mmi::time::TimeManager::~TimeManager
// address: 0x167408
// body: available
// range: 0x167408-0x16756f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManager::~TimeManager() */

void __thiscall mmi::time::TimeManager::~TimeManager(TimeManager *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  *(undefined ***)this = &PTR__TimeManager_001ac348;
  _mmi_vlog(6,PTR_s_TimeManager_001b0cb0,0x36,"TimeManager destructor");
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar3 = *(code **)(*plVar2 + 0x28);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_30,this + 0x28);
    std::allocator<unsigned_int>::allocator();
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (avStack_20,&DAT_001849f8,1,aaStack_8);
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
  std::
  vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
  ::~vector((vector<std::weak_ptr<mmi::time::ITimeObserver>,std::allocator<std::weak_ptr<mmi::time::ITimeObserver>>>
             *)(this + 0x90));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x28));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18));
  ITimeManager::~ITimeManager((ITimeManager *)this);
  std::enable_shared_from_this<mmi::time::TimeManager>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::time::TimeManager> *)(this + 8));
  return;
}

