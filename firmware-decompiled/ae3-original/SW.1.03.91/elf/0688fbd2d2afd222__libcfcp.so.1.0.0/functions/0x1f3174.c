// 功能：功能未能确认；可见对 shared_ptr、reset 的调用。
// rea decompile_all
// name: mmi::cp::CpManagerService::controlRpc
// address: 0x1f3174
// body: available
// range: 0x1f3174-0x1f32fb inclusive
// range: 0x1f3340-0x1f334b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::controlRpc(bool) */

void __thiscall mmi::cp::CpManagerService::controlRpc(CpManagerService *this,bool param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_48 [16];
  shared_ptr<mmi::utils::IRpcListenHandler> asStack_38 [16];
  shared_ptr<mmi::cp::CpManagerListenHandler> asStack_28 [16];
  CpManagerService *local_18;
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_CpService_0027f3c0,0x19d,"controlRpc(%d)",param_1);
  if (param_1) {
    plVar1 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x10));
    pcVar3 = *(code **)(*plVar1 + 0x10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr(asStack_48,this + 0x48);
                    /* try { // try from 001f31f8 to 001f31fb has its CatchHandler @ 001f32fc */
    (*pcVar3)(plVar1,asStack_48);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_48);
    plVar1 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x10));
    pcVar3 = *(code **)(*plVar1 + 0x18);
    local_18 = this;
    std::make_shared<mmi::cp::CpManagerListenHandler,mmi::cp::CpManagerService*>(&local_18);
    std::shared_ptr<mmi::utils::IRpcListenHandler>::shared_ptr<mmi::cp::CpManagerListenHandler,void>
              (asStack_38,asStack_28);
                    /* try { // try from 001f3250 to 001f3253 has its CatchHandler @ 001f3310 */
    (*pcVar3)(plVar1,asStack_38);
    std::shared_ptr<mmi::utils::IRpcListenHandler>::~shared_ptr(asStack_38);
    std::shared_ptr<mmi::cp::CpManagerListenHandler>::~shared_ptr(asStack_28);
    puVar2 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x10));
    (**(code **)*puVar2)(puVar2);
  }
  else {
    plVar1 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x10));
    pcVar3 = *(code **)(*plVar1 + 0x10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
              ((_func_decltype_nullptr *)asStack_10);
                    /* try { // try from 001f32bc to 001f32bf has its CatchHandler @ 001f332c */
    (*pcVar3)(plVar1,asStack_10);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_10);
    std::__shared_ptr<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2>::reset
              ((__shared_ptr<mmi::utils::IRpcRequestHandler,(__gnu_cxx::_Lock_policy)2> *)
               (this + 0x48));
    plVar1 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x10));
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  return;
}

