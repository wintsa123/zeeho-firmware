// 功能：析构 InputManagerClient 对象。
// rea decompile_all
// name: mmi::input::InputManagerClient::~InputManagerClient
// address: 0x1669f8
// body: available
// range: 0x1669f8-0x166ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::~InputManagerClient() */

void __thiscall mmi::input::InputManagerClient::~InputManagerClient(InputManagerClient *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [8];
  
  *(undefined ***)this = &PTR__InputManagerClient_001a4898;
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x168));
  if (bVar1) {
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x1c8));
    if (bVar1) {
      plVar2 = (long *)std::
                       __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x168));
      pcVar3 = *(code **)(*plVar2 + 0x28);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::
      shared_ptr<mmi::input::InputRpcClientListener,void>(asStack_30,this + 0x1c8);
      std::allocator<unsigned_int>::allocator();
      std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
                (avStack_20,&DAT_0017e3a8,1,aaStack_8);
      (*pcVar3)(plVar2,asStack_30,avStack_20);
      std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
      std::allocator<unsigned_int>::~allocator(aaStack_8);
      std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
      std::__shared_ptr<mmi::input::InputRpcClientListener,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::input::InputRpcClientListener,(__gnu_cxx::_Lock_policy)2> *)
                 (this + 0x1c8));
    }
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x168));
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  ~unique_ptr((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
              (this + 0x1f8));
  std::__cxx11::string::~string((string *)(this + 0x1d8));
  std::shared_ptr<mmi::input::InputRpcClientListener>::~shared_ptr
            ((shared_ptr<mmi::input::InputRpcClientListener> *)(this + 0x1c8));
  std::
  vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
  ::~vector((vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
             *)(this + 0x1b0));
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x168));
  std::
  map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
  ::~map((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
          *)(this + 0xd8));
  std::
  map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
  ::~map((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
          *)(this + 0xa8));
  std::
  map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
  ::~map((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
          *)(this + 0x78));
  std::set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::
  ~set((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
        *)(this + 0x48));
  std::set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::
  ~set((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>
        *)(this + 0x18));
  std::enable_shared_from_this<mmi::input::InputManagerClient>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::input::InputManagerClient> *)(this + 8));
  IInputManager::~IInputManager((IInputManager *)this);
  return;
}

