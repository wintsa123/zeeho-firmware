// 功能：BaseService：初始化 RpcServer。
// rea decompile_all
// name: mmi::utils::BaseService::initRpcServer
// address: 0x13ca3c
// body: available
// range: 0x13ca3c-0x13cb5b inclusive
// range: 0x13cb94-0x13cb9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseService::initRpcServer(std::__cxx11::string const&) */

void __thiscall mmi::utils::BaseService::initRpcServer(BaseService *this,string *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_60 [16];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_50 [16];
  shared_ptr<mmi::utils::BaseServiceRequestHandler> asStack_40 [16];
  BaseService *local_30;
  shared_ptr<mmi::utils::IRpcListenHandler> asStack_28 [16];
  shared_ptr<mmi::utils::BaseServiceListenHandler> asStack_18 [16];
  BaseService *local_8;
  
  mmi::utils::createRpcServer(param_1);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50),asStack_60);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_60);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x50));
  pcVar3 = *(code **)(*plVar1 + 0x10);
  local_30 = this;
  std::make_shared<mmi::utils::BaseServiceRequestHandler,mmi::utils::BaseService*>(&local_30);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::
  shared_ptr<mmi::utils::BaseServiceRequestHandler,void>(asStack_50,asStack_40);
                    /* try { // try from 0013cac4 to 0013cac7 has its CatchHandler @ 0013cb5c */
  (*pcVar3)(plVar1,asStack_50);
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_50);
  std::shared_ptr<mmi::utils::BaseServiceRequestHandler>::~shared_ptr(asStack_40);
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(this + 0x50));
  pcVar3 = *(code **)(*plVar1 + 0x18);
  local_8 = this;
  std::make_shared<mmi::utils::BaseServiceListenHandler,mmi::utils::BaseService*>(&local_8);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::
  shared_ptr<mmi::utils::BaseServiceListenHandler,void>(asStack_28,asStack_18);
                    /* try { // try from 0013cb24 to 0013cb27 has its CatchHandler @ 0013cb78 */
  (*pcVar3)(plVar1,asStack_28);
  std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr(asStack_28);
  std::shared_ptr<mmi::utils::BaseServiceListenHandler>::~shared_ptr(asStack_18);
  puVar2 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x50));
  (**(code **)*puVar2)(puVar2);
  return;
}

