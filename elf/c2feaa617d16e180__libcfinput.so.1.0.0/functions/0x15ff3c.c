// 功能：功能未能确认；可见对 shared_ptr、unique_ptr 的调用。
// rea decompile_all
// name: mmi::input::InputManagerService::start
// address: 0x15ff3c
// body: available
// range: 0x15ff3c-0x16019b inclusive
// range: 0x1601e4-0x1601ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4b7e2d073cdd07f931191ffc9c063096c5ae91843cd3fb43c158271848a6e9d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::input::InputManagerService::start() */

undefined8 __thiscall mmi::input::InputManagerService::start(InputManagerService *this)

{
  bool bVar1;
  InputManagerService IVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  char *__file;
  ostream *poVar6;
  code *pcVar7;
  undefined8 uVar8;
  __shared_ptr a_Stack_60 [16];
  __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_40 [16];
  unique_ptr auStack_30 [8];
  InputManagerService *local_28;
  unique_ptr auStack_20 [8];
  code *local_18;
  undefined8 local_10;
  InputManagerService *local_8;
  
  _mmi_vlog(6,PTR_s_Input_001a8b00,0x75,"InputManagerService::start");
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x50));
  pcVar7 = *(code **)(*plVar4 + 0x10);
  local_28 = this;
  std::make_unique<mmi::input::InputRpcRequestHandler,mmi::input::InputManagerService*>(&local_28);
                    /* try { // try from 0015ffac to 0015ffaf has its CatchHandler @ 001601ac */
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>,void>
            (asStack_40,auStack_30);
                    /* try { // try from 0015ffbc to 0015ffbf has its CatchHandler @ 0016019c */
  (*pcVar7)(plVar4,asStack_40);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_40);
  std::
  unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
  ::~unique_ptr((unique_ptr<mmi::input::InputRpcRequestHandler,std::default_delete<mmi::input::InputRpcRequestHandler>>
                 *)auStack_30);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x50));
  (**(code **)*puVar5)(puVar5);
  std::__cxx11::string::operator=((string *)(this + 0x20),"/dev/input/event0");
  __file = (char *)std::__cxx11::string::c_str((string *)(this + 0x20));
  iVar3 = open(__file,0x800);
  *(int *)(this + 0x18) = iVar3;
  if (*(int *)(this + 0x18) < 0) {
    poVar6 = std::operator<<((ostream *)&std::cerr,"Failed to open input device: ");
    poVar6 = std::operator<<(poVar6,(string *)(this + 0x20));
    std::ostream::operator<<(poVar6,std::endl<char,std::char_traits<char>>);
    uVar8 = 0xffffffff;
  }
  else {
    bVar1 = std::atomic::operator_cast_to_bool((atomic *)(this + 0x41));
    if (bVar1) {
      uVar8 = 0;
    }
    else {
      std::atomic<bool>::operator=((atomic<bool> *)(this + 0xf0),false);
      std::atomic<bool>::operator=((atomic<bool> *)(this + 0x41),true);
      local_18 = eventLoop;
      local_10 = 0;
      local_8 = this;
      std::
      make_unique<std::thread,void(mmi::input::InputManagerService::*)(),mmi::input::InputManagerService*>
                ((_func_void *)&local_18,&local_8);
      std::unique_ptr<std::thread,std::default_delete<std::thread>>::operator=
                ((unique_ptr<std::thread,std::default_delete<std::thread>> *)(this + 0x48),
                 auStack_20);
      std::unique_ptr<std::thread,std::default_delete<std::thread>>::~unique_ptr
                ((unique_ptr<std::thread,std::default_delete<std::thread>> *)auStack_20);
      mmi::system::defaultSystemManager();
      plVar4 = (long *)std::
                       __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->(a_Stack_50);
                    /* try { // try from 0016013c to 0016013f has its CatchHandler @ 001601d0 */
      (**(code **)(*plVar4 + 0x48))(a_Stack_60,plVar4);
      bVar1 = std::__shared_ptr::operator_cast_to_bool(a_Stack_60);
      if (bVar1) {
        plVar4 = (long *)std::
                         __shared_ptr_access<mmi::system::ISystemConfig,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::system::ISystemConfig,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)a_Stack_60);
                    /* try { // try from 00160170 to 00160173 has its CatchHandler @ 001601c0 */
        IVar2 = (InputManagerService)(**(code **)(*plVar4 + 0x50))(plVar4);
        this[0x40] = IVar2;
      }
      uVar8 = 0;
      std::shared_ptr<mmi::system::ISystemConfig>::~shared_ptr
                ((shared_ptr<mmi::system::ISystemConfig> *)a_Stack_60);
      std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr
                ((shared_ptr<mmi::system::ISystemManager> *)a_Stack_50);
    }
  }
  return uVar8;
}

