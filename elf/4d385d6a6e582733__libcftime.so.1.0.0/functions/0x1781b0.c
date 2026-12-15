// 功能：TimeManagerService：初始化 RpcService。
// rea decompile_all
// name: mmi::time::TimeManagerService::initRpcService
// address: 0x1781b0
// body: available
// range: 0x1781b0-0x1782df inclusive
// range: 0x178320-0x17832f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeManagerService::initRpcService() */

void __thiscall mmi::time::TimeManagerService::initRpcService(TimeManagerService *this)

{
  bool bVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  code *pcVar5;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::IRpcRequestHandler> asStack_28 [16];
  shared_ptr<mmi::time::TimeRpcRequestHandler> asStack_18 [16];
  TimeManagerService *local_8;
  
  _mmi_vlog(6,PTR_LAB_001b0cc0,0xe7,"initRpcService");
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x3);
  std::allocator<char>::allocator();
                    /* try { // try from 00178208 to 0017820b has its CatchHandler @ 001782f0 */
  std::__cxx11::string::string(asStack_50,pcVar2,aaStack_30);
                    /* try { // try from 00178218 to 0017821b has its CatchHandler @ 001782e0 */
  mmi::utils::createRpcServer(asStack_50);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x60),asStack_60);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_60);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x60));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x60));
    pcVar5 = *(code **)(*plVar3 + 0x10);
    local_8 = this;
    std::make_shared<mmi::time::TimeRpcRequestHandler,mmi::time::TimeManagerService*>(&local_8);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::
    shared_ptr<mmi::time::TimeRpcRequestHandler,void>(asStack_28,asStack_18);
                    /* try { // try from 001782a8 to 001782ab has its CatchHandler @ 00178304 */
    (*pcVar5)(plVar3,asStack_28);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_28);
    std::shared_ptr<mmi::time::TimeRpcRequestHandler>::~shared_ptr(asStack_18);
    puVar4 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x60));
    (**(code **)*puVar4)(puVar4);
  }
  return;
}

