// 功能：构造 InputManagerClient 对象。
// rea decompile_all
// name: mmi::input::InputManagerClient::InputManagerClient
// address: 0x166618
// body: available
// range: 0x166618-0x166927 inclusive
// range: 0x1669e8-0x1669f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerClient::InputManagerClient() */

void __thiscall mmi::input::InputManagerClient::InputManagerClient(InputManagerClient *this)

{
  bool bVar1;
  char *pcVar2;
  undefined8 *puVar3;
  ostream *poVar4;
  long *plVar5;
  code *pcVar6;
  shared_ptr<mmi::utils::ICFRpcClient> asStack_60 [16];
  unique_ptr auStack_50 [8];
  shared_ptr<mmi::input::InputRpcClientListener> asStack_48 [16];
  InputManagerClient *local_38;
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  vector<unsigned_int,std::allocator<unsigned_int>> avStack_20 [24];
  allocator<unsigned_int> aaStack_8 [4];
  int local_4;
  
  IInputManager::IInputManager((IInputManager *)this);
  std::enable_shared_from_this<mmi::input::InputManagerClient>::enable_shared_from_this
            ((enable_shared_from_this<mmi::input::InputManagerClient> *)(this + 8));
  *(undefined ***)this = &PTR__InputManagerClient_001a4898;
  std::set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::
  set((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>> *
      )(this + 0x18));
  std::set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>>::
  set((set<mmi::input::KeyCode,std::less<mmi::input::KeyCode>,std::allocator<mmi::input::KeyCode>> *
      )(this + 0x48));
  std::
  map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
  ::map((map<mmi::input::KeyCode,unsigned_int,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_int>>>
         *)(this + 0x78));
  std::
  map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
  ::map((map<mmi::input::KeyCode,mmi::input::KeyState,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,mmi::input::KeyState>>>
         *)(this + 0xa8));
  std::
  map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
  ::map((map<mmi::input::KeyCode,unsigned_char,std::less<mmi::input::KeyCode>,std::allocator<std::pair<mmi::input::KeyCode_const,unsigned_char>>>
         *)(this + 0xd8));
  std::mutex::mutex((mutex *)(this + 0x108));
  std::mutex::mutex((mutex *)(this + 0x138));
  std::shared_ptr<mmi::utils::ICFRpcClient>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x168));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x178));
  std::
  vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
  ::vector((vector<std::weak_ptr<mmi::input::IInputEventListener>,std::allocator<std::weak_ptr<mmi::input::IInputEventListener>>>
            *)(this + 0x1b0));
  std::shared_ptr<mmi::input::InputRpcClientListener>::shared_ptr
            ((shared_ptr<mmi::input::InputRpcClientListener> *)(this + 0x1c8));
  std::__cxx11::string::string((string *)(this + 0x1d8));
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  unique_ptr<std::default_delete<mmi::utils::CFThreadPool>,void>
            ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
             (this + 0x1f8));
                    /* try { // try from 00166710 to 00166823 has its CatchHandler @ 00166950 */
  _mmi_vlog(6,LOG_TAG,0x1d,"InputManagerClient()");
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x6);
  std::__cxx11::string::operator=((string *)(this + 0x1d8),pcVar2);
  mmi::utils::getDefaultRpcClient((string *)(this + 0x1d8),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x168),asStack_60);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_60);
  std::make_unique<mmi::utils::CFThreadPool,unsigned_long_const&>((ulong *)&DAT_0017dfd8);
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::operator=
            ((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
             (this + 0x1f8),auStack_50);
  std::unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>>::
  ~unique_ptr((unique_ptr<mmi::utils::CFThreadPool,std::default_delete<mmi::utils::CFThreadPool>> *)
              auStack_50);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x168));
  if (bVar1) {
    puVar3 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x168));
    local_4 = (**(code **)*puVar3)(puVar3);
    if (local_4 != 0) {
      poVar4 = std::operator<<((ostream *)&std::cerr,"Failed to start RPC client for input events");
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
      std::__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2>::reset
                ((__shared_ptr<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2> *)(this + 0x168)
                );
      return;
    }
    local_38 = this;
    std::make_shared<mmi::input::InputRpcClientListener,mmi::input::InputManagerClient*>(&local_38);
    std::shared_ptr<mmi::input::InputRpcClientListener>::operator=
              ((shared_ptr<mmi::input::InputRpcClientListener> *)(this + 0x1c8),asStack_48);
    std::shared_ptr<mmi::input::InputRpcClientListener>::~shared_ptr(asStack_48);
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x168));
    pcVar6 = *(code **)(*plVar5 + 0x20);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::
    shared_ptr<mmi::input::InputRpcClientListener,void>(asStack_30,this + 0x1c8);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 00166890 to 00166893 has its CatchHandler @ 00166938 */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (avStack_20,&DAT_0017e3a0,1,aaStack_8);
                    /* try { // try from 001668a8 to 001668ab has its CatchHandler @ 00166928 */
    local_4 = (*pcVar6)(plVar5,asStack_30,avStack_20);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector(avStack_20);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
    if (local_4 != 0) {
                    /* try { // try from 001668e4 to 00166923 has its CatchHandler @ 00166950 */
      poVar4 = std::operator<<((ostream *)&std::cerr,
                               "Failed to register RPC listener for input events");
      std::ostream::operator<<(poVar4,std::endl<char,std::char_traits<char>>);
    }
  }
  _mmi_vlog(6,LOG_TAG,0x32,"InputManagerClient() done");
  return;
}

