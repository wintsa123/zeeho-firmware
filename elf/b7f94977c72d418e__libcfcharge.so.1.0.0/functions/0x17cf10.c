// 功能：功能未能确认；可见对 shared_ptr、mmi::utils::Looper::registerHandler 的调用。
// rea decompile_all
// name: mmi::charge::ChargeManagerService::start
// address: 0x17cf10
// body: available
// range: 0x17cf10-0x17d0d3 inclusive
// range: 0x17d134-0x17d13f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeManagerService::start() */

undefined8 __thiscall mmi::charge::ChargeManagerService::start(ChargeManagerService *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  code *pcVar6;
  shared_ptr<mmi::utils::Handler> asStack_70 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_60 [16];
  shared_ptr<mmi::charge::ChargeRpcRequestHandler> asStack_50 [16];
  ChargeManagerService *local_40;
  shared_ptr<mmi::utils::IRpcListenHandler> asStack_38 [16];
  shared_ptr<mmi::charge::ChargeListenHandler> asStack_28 [16];
  ChargeManagerService *local_18;
  shared_ptr<mmi::cp::ICPPropertyListener> asStack_10 [16];
  
  _mmi_vlog(3,PTR_s_ChargeManagerService_001b7e38,0xb1,
            "ChargeManagerService::ChargeManagerService start");
  uVar3 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                      *)(this + 0x20));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_70,this + 0x30);
                    /* try { // try from 0017cf70 to 0017cf73 has its CatchHandler @ 0017d0d4 */
  uVar2 = mmi::utils::Looper::registerHandler(uVar3,asStack_70);
  *(undefined4 *)(this + 0x40) = uVar2;
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_70);
  bVar1 = (bool)std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0x20));
  mmi::utils::Looper::start(bVar1,0);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x10));
  pcVar6 = *(code **)(*plVar4 + 0x10);
  local_40 = this;
  std::make_shared<mmi::charge::ChargeRpcRequestHandler,mmi::charge::ChargeManagerService*>
            (&local_40);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::charge::ChargeRpcRequestHandler,void>(asStack_60,asStack_50);
                    /* try { // try from 0017cfec to 0017cfef has its CatchHandler @ 0017d0e8 */
  (*pcVar6)(plVar4,asStack_60);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_60);
  std::shared_ptr<mmi::charge::ChargeRpcRequestHandler>::~shared_ptr(asStack_50);
  plVar4 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x10));
  pcVar6 = *(code **)(*plVar4 + 0x18);
  local_18 = this;
  std::make_shared<mmi::charge::ChargeListenHandler,mmi::charge::ChargeManagerService*>(&local_18);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::shared_ptr<mmi::charge::ChargeListenHandler,void>
            (asStack_38,asStack_28);
                    /* try { // try from 0017d04c to 0017d04f has its CatchHandler @ 0017d104 */
  (*pcVar6)(plVar4,asStack_38);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr(asStack_38);
  std::shared_ptr<mmi::charge::ChargeListenHandler>::~shared_ptr(asStack_28);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x10));
  (**(code **)*puVar5)(puVar5);
  puVar5 = (undefined8 *)
           std::__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x110));
  pcVar6 = *(code **)*puVar5;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr(asStack_10,this + 0x58);
                    /* try { // try from 0017d0c0 to 0017d0c3 has its CatchHandler @ 0017d120 */
  (*pcVar6)(puVar5,asStack_10,&DAT_001b7f90);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr(asStack_10);
  return 0;
}

