// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::start
// address: 0x18d1a4
// body: available
// range: 0x18d1a4-0x18d33f inclusive
// range: 0x18d398-0x18d3a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::start() */

undefined8 __thiscall mmi::wifi::WiFiManagerService::start(WiFiManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  code *pcVar6;
  thread atStack_50 [8];
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  WiFiManagerService *local_38;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_30 [16];
  unique_ptr auStack_20 [8];
  WiFiManagerService *local_18;
  shared_ptr<mmi::power::IPowerObserver> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_WiFiManagerService_001f11e8,0x9f,"start");
  uVar3 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x88));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,this + 0x98);
                    /* try { // try from 0018d204 to 0018d207 has its CatchHandler @ 0018d340 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar3,asStack_48);
  *(undefined4 *)(this + 0xa8) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x88));
  mmi::utils::Looper::start(bVar1,0);
  (**(code **)(*(long *)this + 0x20))(this);
  local_38 = this;
  FUN_0018f0e4(atStack_50,&local_38);
                    /* try { // try from 0018d264 to 0018d29b has its CatchHandler @ 0018d384 */
  std::thread::detach();
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar6 = *(code **)(*plVar4 + 0x10);
  local_18 = this;
  std::make_unique<mmi::wifi::WiFiRpcRequestHandler,mmi::wifi::WiFiManagerService*>(&local_18);
                    /* try { // try from 0018d2a4 to 0018d2a7 has its CatchHandler @ 0018d364 */
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::wifi::WiFiRpcRequestHandler,std::default_delete<mmi::wifi::WiFiRpcRequestHandler>,void>
            (asStack_30,auStack_20);
                    /* try { // try from 0018d2b4 to 0018d2b7 has its CatchHandler @ 0018d354 */
  (*pcVar6)(plVar4,asStack_30);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_30);
  std::
  unique_ptr<mmi::wifi::WiFiRpcRequestHandler,std::default_delete<mmi::wifi::WiFiRpcRequestHandler>>
  ::~unique_ptr((unique_ptr<mmi::wifi::WiFiRpcRequestHandler,std::default_delete<mmi::wifi::WiFiRpcRequestHandler>>
                 *)auStack_20);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x18));
                    /* try { // try from 0018d2e4 to 0018d2e7 has its CatchHandler @ 0018d384 */
  (**(code **)*puVar5)(puVar5);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x40));
  pcVar6 = *(code **)(*plVar4 + 0x20);
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_10,this + 0x50);
                    /* try { // try from 0018d320 to 0018d323 has its CatchHandler @ 0018d374 */
  (*pcVar6)(plVar4,asStack_10);
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_10);
  std::thread::~thread(atStack_50);
  return 0;
}

