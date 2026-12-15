// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::system::SystemManagerService::start
// address: 0x1a6d74
// body: available
// range: 0x1a6d74-0x1a731b inclusive
// range: 0x1a74cc-0x1a74db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::start() */

undefined8 __thiscall mmi::system::SystemManagerService::start(SystemManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  string *psVar7;
  long lVar8;
  code *pcVar9;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1e0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1d0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1c0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1b0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1a0 [16];
  shared_ptr<mmi::utils::Handler> asStack_190 [16];
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_180 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_170 [16];
  shared_ptr<mmi::system::SystemRpcRequestHandler> asStack_160 [16];
  SystemManagerService *local_150;
  string asStack_148 [32];
  allocator aaStack_128 [8];
  shared_ptr<mmi::utils::Handler> asStack_120 [16];
  string asStack_110 [32];
  allocator aaStack_f0 [8];
  string asStack_e8 [32];
  allocator aaStack_c8 [8];
  shared_ptr<mmi::utils::Handler> asStack_c0 [16];
  string asStack_b0 [32];
  allocator aaStack_90 [8];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  shared_ptr<mmi::utils::Handler> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::Handler> asStack_28 [16];
  shared_ptr<mmi::utils::Handler> asStack_18 [23];
  char local_1;
  
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x1c2,"start");
  uVar4 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 8));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_190,this + 0x18);
                    /* try { // try from 001a6dd8 to 001a6ddb has its CatchHandler @ 001a731c */
  uVar2 = mmi::utils::Looper::registerHandler(uVar4,asStack_190);
  *(undefined4 *)(this + 0x28) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_190);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 8));
  mmi::utils::Looper::start(bVar1,0);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x40));
  pcVar9 = *(code **)*puVar5;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_180,this + 0x30);
                    /* try { // try from 001a6e48 to 001a6e4b has its CatchHandler @ 001a7330 */
  (*pcVar9)(puVar5,asStack_180,&DAT_001f6168);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_180);
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x50));
  pcVar9 = *(code **)(*plVar6 + 0x10);
  local_150 = this;
  std::make_shared<mmi::system::SystemRpcRequestHandler,mmi::system::SystemManagerService*>
            (&local_150);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::system::SystemRpcRequestHandler,void>(asStack_170,asStack_160);
                    /* try { // try from 001a6ea0 to 001a6ea3 has its CatchHandler @ 001a7344 */
  (*pcVar9)(plVar6,asStack_170);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_170);
  std::shared_ptr<mmi::system::SystemRpcRequestHandler>::~shared_ptr(asStack_160);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x50));
  (**(code **)*puVar5)(puVar5);
  local_1 = loadInitialSystemConfig(this);
  if (local_1 != '\x01') {
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_1d0);
                    /* try { // try from 001a6f10 to 001a6f13 has its CatchHandler @ 001a7390 */
    mmi::utils::Message::setWhat(uVar3);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_1d0);
    std::allocator<char>::allocator();
                    /* try { // try from 001a6f38 to 001a6f3b has its CatchHandler @ 001a7370 */
    std::__cxx11::string::string(asStack_148,"leftRetries",aaStack_128);
                    /* try { // try from 001a6f4c to 001a6f4f has its CatchHandler @ 001a7360 */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_148);
    std::__cxx11::string::~string(asStack_148);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_1d0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_120,this + 0x18);
                    /* try { // try from 001a6f88 to 001a6f8b has its CatchHandler @ 001a7380 */
    mmi::utils::Message::setTarget(uVar4,asStack_120);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_120);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_1d0);
                    /* try { // try from 001a6fa0 to 001a6fa3 has its CatchHandler @ 001a7390 */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_1d0);
  }
  local_1 = loadInitialInternalVersions(this);
  if (local_1 != '\x01') {
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_1e0);
                    /* try { // try from 001a6fe8 to 001a6feb has its CatchHandler @ 001a73f4 */
    mmi::utils::Message::setWhat(uVar3);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_1e0);
    std::allocator<char>::allocator();
                    /* try { // try from 001a7010 to 001a7013 has its CatchHandler @ 001a73b4 */
    std::__cxx11::string::string(asStack_110,"leftRetries",aaStack_f0);
                    /* try { // try from 001a7024 to 001a7027 has its CatchHandler @ 001a73a4 */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_110);
    std::__cxx11::string::~string(asStack_110);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f0);
    psVar7 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_1e0);
    std::allocator<char>::allocator();
                    /* try { // try from 001a705c to 001a705f has its CatchHandler @ 001a73d4 */
    std::__cxx11::string::string(asStack_e8,"clear",aaStack_c8);
                    /* try { // try from 001a7070 to 001a7073 has its CatchHandler @ 001a73c4 */
    mmi::utils::Message::setInt32(psVar7,(int)asStack_e8);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c8);
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_1e0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_c0,this + 0x18);
                    /* try { // try from 001a70ac to 001a70af has its CatchHandler @ 001a73e4 */
    mmi::utils::Message::setTarget(uVar4,asStack_c0);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_c0);
    lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_1e0);
                    /* try { // try from 001a70c4 to 001a70c7 has its CatchHandler @ 001a73f4 */
    mmi::utils::Message::post(lVar8);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_1e0);
  }
  std::make_shared<mmi::utils::Message>();
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1a0);
                    /* try { // try from 001a70e8 to 001a70eb has its CatchHandler @ 001a74b8 */
  mmi::utils::Message::setWhat(uVar3);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_1a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001a7110 to 001a7113 has its CatchHandler @ 001a7418 */
  std::__cxx11::string::string(asStack_b0,"clear",aaStack_90);
                    /* try { // try from 001a7124 to 001a7127 has its CatchHandler @ 001a7408 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_b0);
  std::__cxx11::string::~string(asStack_b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_1a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001a715c to 001a715f has its CatchHandler @ 001a7438 */
  std::__cxx11::string::string(asStack_88,"leftRetries",aaStack_68);
                    /* try { // try from 001a7170 to 001a7173 has its CatchHandler @ 001a7428 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_88);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1a0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_60,this + 0x18);
                    /* try { // try from 001a71ac to 001a71af has its CatchHandler @ 001a7448 */
  mmi::utils::Message::setTarget(uVar4,asStack_60);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_60);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1a0);
                    /* try { // try from 001a71c4 to 001a71d3 has its CatchHandler @ 001a74b8 */
  mmi::utils::Message::post(lVar8);
  std::make_shared<mmi::utils::Message>();
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1b0);
                    /* try { // try from 001a71e0 to 001a71e3 has its CatchHandler @ 001a74a8 */
  mmi::utils::Message::setWhat(uVar3);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_1b0);
  std::allocator<char>::allocator();
                    /* try { // try from 001a7208 to 001a720b has its CatchHandler @ 001a7468 */
  std::__cxx11::string::string(asStack_50,"leftRetries",aaStack_30);
                    /* try { // try from 001a721c to 001a721f has its CatchHandler @ 001a7458 */
  mmi::utils::Message::setInt32(psVar7,(int)asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1b0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_28,this + 0x18);
                    /* try { // try from 001a7258 to 001a725b has its CatchHandler @ 001a7478 */
  mmi::utils::Message::setTarget(uVar4,asStack_28);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_28);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1b0);
                    /* try { // try from 001a7270 to 001a727f has its CatchHandler @ 001a74a8 */
  mmi::utils::Message::post(lVar8);
  std::make_shared<mmi::utils::Message>();
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1c0);
                    /* try { // try from 001a728c to 001a728f has its CatchHandler @ 001a7498 */
  mmi::utils::Message::setWhat(uVar3);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1c0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_18,this + 0x18);
                    /* try { // try from 001a72b8 to 001a72bb has its CatchHandler @ 001a7488 */
  mmi::utils::Message::setTarget(uVar4,asStack_18);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_18);
  lVar8 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_1c0);
                    /* try { // try from 001a72d0 to 001a72f7 has its CatchHandler @ 001a7498 */
  mmi::utils::Message::post(lVar8);
  _mmi_vlog(7,PTR_s_SystemService_001f6028,0x1f0,"start end");
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_1c0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_1b0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_1a0);
  return 0;
}

