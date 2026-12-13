// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::start
// address: 0x1ab188
// body: available
// range: 0x1ab188-0x1ab507 inclusive
// range: 0x1ab5e4-0x1ab5ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::start() */

undefined8 __thiscall mmi::four_g::FourGManagerService::start(FourGManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  string *psVar7;
  long lVar8;
  code *pcVar9;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_110 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_100 [16];
  shared_ptr<mmi::utils::Handler> asStack_f0 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_e0 [16];
  shared_ptr<mmi::four_g::FourGRpcRequestHandler> asStack_d0 [16];
  FourGManagerService *local_c0;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_b8 [16];
  shared_ptr<mmi::four_g::FourGPowerObserver> asStack_a8 [16];
  FourGManagerService *local_98;
  shared_ptr<mmi::power::IPowerManager> asStack_90 [16];
  shared_ptr<mmi::power::IPowerObserver> asStack_80 [16];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  shared_ptr<mmi::utils::Handler> asStack_48 [16];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  _mmi_vlog(6,PTR_DAT_002027d0,0x11a,"FourGManagerService start");
  uVar4 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_f0,this + 0x28);
                    /* try { // try from 001ab1e8 to 001ab1eb has its CatchHandler @ 001ab508 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar4,asStack_f0);
  *(undefined4 *)(this + 0x38) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_f0);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x18));
  mmi::utils::Looper::start(bVar1,0);
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 8));
  pcVar9 = *(code **)(*plVar5 + 0x10);
  local_c0 = this;
  std::make_shared<mmi::four_g::FourGRpcRequestHandler,mmi::four_g::FourGManagerService*>(&local_c0)
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::four_g::FourGRpcRequestHandler,void>(asStack_e0,asStack_d0);
                    /* try { // try from 001ab264 to 001ab267 has its CatchHandler @ 001ab51c */
  (*pcVar9)(plVar5,asStack_e0);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_e0);
  std::shared_ptr<mmi::four_g::FourGRpcRequestHandler>::~shared_ptr(asStack_d0);
  puVar6 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 8));
  (**(code **)*puVar6)(puVar6);
  puVar6 = (undefined8 *)
           std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x80));
  pcVar9 = *(code **)*puVar6;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_b8,this + 0x50);
                    /* try { // try from 001ab2d8 to 001ab2db has its CatchHandler @ 001ab538 */
  (*pcVar9)(puVar6,asStack_b8,&DAT_00202890);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_b8);
  local_98 = this;
  std::make_shared<mmi::four_g::FourGPowerObserver,mmi::four_g::FourGManagerService*>(&local_98);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x70),asStack_a8);
  std::shared_ptr<mmi::four_g::FourGPowerObserver>::~shared_ptr(asStack_a8);
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x60),asStack_90);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_90);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x60));
  if (bVar1) {
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x60));
    pcVar9 = *(code **)(*plVar5 + 0x20);
    std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_80,this + 0x70);
                    /* try { // try from 001ab388 to 001ab38b has its CatchHandler @ 001ab54c */
    (*pcVar9)(plVar5,asStack_80);
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_80);
  }
  std::make_shared<mmi::utils::Message>();
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_100);
                    /* try { // try from 001ab3ac to 001ab3af has its CatchHandler @ 001ab5d0 */
  mmi::utils::Message::setWhat(uVar3);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_100);
  std::allocator<char>::allocator();
                    /* try { // try from 001ab3d4 to 001ab3d7 has its CatchHandler @ 001ab570 */
  std::__cxx11::string::string(asStack_70,"retryTimes",aaStack_50);
                    /* try { // try from 001ab3e8 to 001ab3eb has its CatchHandler @ 001ab560 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_100);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_48,this + 0x28);
                    /* try { // try from 001ab424 to 001ab427 has its CatchHandler @ 001ab580 */
  mmi::utils::Message::setTarget(uVar4,asStack_48);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_48);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_100);
                    /* try { // try from 001ab43c to 001ab44b has its CatchHandler @ 001ab5d0 */
  mmi::utils::Message::post(lVar8);
  std::make_shared<mmi::utils::Message>();
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_110);
                    /* try { // try from 001ab458 to 001ab45b has its CatchHandler @ 001ab5c0 */
  mmi::utils::Message::setWhat(uVar3);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_110);
  std::allocator<char>::allocator();
                    /* try { // try from 001ab480 to 001ab483 has its CatchHandler @ 001ab5a0 */
  std::__cxx11::string::string(asStack_38,"retryTimes",aaStack_18);
                    /* try { // try from 001ab494 to 001ab497 has its CatchHandler @ 001ab590 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_110);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,this + 0x28);
                    /* try { // try from 001ab4d0 to 001ab4d3 has its CatchHandler @ 001ab5b0 */
  mmi::utils::Message::setTarget(uVar4,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_110);
                    /* try { // try from 001ab4e8 to 001ab4eb has its CatchHandler @ 001ab5c0 */
  mmi::utils::Message::post(lVar8);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_110);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_100);
  return 0;
}

