// 功能：CpManager：初始化 MassiveHandlers。
// rea decompile_all
// name: mmi::cp::CpManager::initMassiveHandlers
// address: 0x2163bc
// body: available
// range: 0x2163bc-0x2165e7 inclusive
// range: 0x21662c-0x216637 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManager::initMassiveHandlers() */

void __thiscall mmi::cp::CpManager::initMassiveHandlers(CpManager *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  code *pcVar5;
  weak_ptr<mmi::cp::CpManager> awStack_a0 [16];
  shared_ptr<mmi::utils::ICFRpcClient> asStack_90 [16];
  shared_ptr<mmi::utils::Looper> asStack_80 [16];
  shared_ptr<mmi::cp::CpManager> asStack_70 [16];
  shared_ptr<mmi::cp::CpLooperHandler> asStack_60 [16];
  shared_ptr<mmi::utils::Handler> asStack_50 [16];
  shared_ptr<mmi::cp::CpRpcClientListener> asStack_40 [16];
  shared_ptr<mmi::utils::ICFRpcClientListener> asStack_30 [16];
  shared_ptr<mmi::cp::CpRpcClientEventListener> asStack_20 [16];
  shared_ptr<mmi::utils::ICFRpcClientEventListener> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_CpManager_0027f3c8,0x57,"initMassiveHandlers");
  mmi::utils::getDefaultRpcClient((string *)(this + 0x28),true);
  std::shared_ptr<mmi::utils::ICFRpcClient>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClient> *)(this + 0x18),asStack_90);
  std::shared_ptr<mmi::utils::ICFRpcClient>::~shared_ptr(asStack_90);
  mmi::utils::mmiGetDefaultLooper();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x70),asStack_80);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_80);
  std::enable_shared_from_this<mmi::cp::CpManager>::shared_from_this();
  std::weak_ptr<mmi::cp::CpManager>::weak_ptr<mmi::cp::CpManager,void>(awStack_a0,asStack_70);
  std::shared_ptr<mmi::cp::CpManager>::~shared_ptr(asStack_70);
                    /* try { // try from 00216478 to 0021647b has its CatchHandler @ 00216618 */
  std::make_shared<mmi::cp::CpLooperHandler,std::weak_ptr<mmi::cp::CpManager>&>
            ((weak_ptr *)awStack_a0);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x58),asStack_60);
  std::shared_ptr<mmi::cp::CpLooperHandler>::~shared_ptr(asStack_60);
  uVar2 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x70));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_50,this + 0x58);
                    /* try { // try from 002164c0 to 002164c3 has its CatchHandler @ 002165e8 */
  uVar1 = mmi::utils::Looper::registerHandler(uVar2,asStack_50);
  *(undefined4 *)(this + 0x68) = uVar1;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_50);
                    /* try { // try from 002164e4 to 002164e7 has its CatchHandler @ 00216618 */
  std::make_shared<mmi::cp::CpRpcClientListener,std::weak_ptr<mmi::cp::CpManager>&>
            ((weak_ptr *)awStack_a0);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::operator=
            ((shared_ptr<mmi::utils::ICFRpcClientListener> *)(this + 0x48),asStack_40);
  std::shared_ptr<mmi::cp::CpRpcClientListener>::~shared_ptr(asStack_40);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar5 = *(code **)(*plVar3 + 0x20);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::shared_ptr(asStack_30,this + 0x48);
                    /* try { // try from 00216544 to 00216547 has its CatchHandler @ 002165f8 */
  (*pcVar5)(plVar3,asStack_30,gRpcCmds);
  std::shared_ptr<mmi::utils::ICFRpcClientListener>::~shared_ptr(asStack_30);
                    /* try { // try from 0021655c to 0021655f has its CatchHandler @ 00216618 */
  std::make_shared<mmi::cp::CpRpcClientEventListener,std::weak_ptr<mmi::cp::CpManager>&>
            ((weak_ptr *)awStack_a0);
  std::shared_ptr<mmi::cp::CpRpcClientEventListener>::operator=
            ((shared_ptr<mmi::cp::CpRpcClientEventListener> *)(this + 0xf0),asStack_20);
  std::shared_ptr<mmi::cp::CpRpcClientEventListener>::~shared_ptr(asStack_20);
  plVar3 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x18));
  pcVar5 = *(code **)(*plVar3 + 0x30);
  std::shared_ptr<mmi::utils::ICFRpcClientEventListener>::
  shared_ptr<mmi::cp::CpRpcClientEventListener,void>(asStack_10,this + 0xf0);
                    /* try { // try from 002165b0 to 002165b3 has its CatchHandler @ 00216608 */
  (*pcVar5)(plVar3,asStack_10);
  std::shared_ptr<mmi::utils::ICFRpcClientEventListener>::~shared_ptr(asStack_10);
  puVar4 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcClient,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x18));
                    /* try { // try from 002165d8 to 002165db has its CatchHandler @ 00216618 */
  (**(code **)*puVar4)(puVar4);
  std::weak_ptr<mmi::cp::CpManager>::~weak_ptr(awStack_a0);
  return;
}

