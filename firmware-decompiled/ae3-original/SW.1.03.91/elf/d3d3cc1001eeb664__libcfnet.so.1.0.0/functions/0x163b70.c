// 功能：NetManagerService：初始化 RpcService。
// rea decompile_all
// name: mmi::net::NetManagerService::initRpcService
// address: 0x163b70
// body: available
// range: 0x163b70-0x163c9f inclusive
// range: 0x163ce0-0x163cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::initRpcService() */

void __thiscall mmi::net::NetManagerService::initRpcService(NetManagerService *this)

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
  shared_ptr<mmi::net::NetRpcRequestHandler> asStack_18 [16];
  NetManagerService *local_8;
  
  _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x87,"initRpcService");
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x17);
  std::allocator<char>::allocator();
                    /* try { // try from 00163bc8 to 00163bcb has its CatchHandler @ 00163cb0 */
  std::__cxx11::string::string(asStack_50,pcVar2,aaStack_30);
                    /* try { // try from 00163bd8 to 00163bdb has its CatchHandler @ 00163ca0 */
  mmi::utils::createRpcServer(asStack_50);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x18),asStack_60);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_60);
  std::__cxx11::string::~string(asStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x18));
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x18));
    pcVar5 = *(code **)(*plVar3 + 0x10);
    local_8 = this;
    std::make_shared<mmi::net::NetRpcRequestHandler,mmi::net::NetManagerService*>(&local_8);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr<mmi::net::NetRpcRequestHandler,void>
              (asStack_28,asStack_18);
                    /* try { // try from 00163c68 to 00163c6b has its CatchHandler @ 00163cc4 */
    (*pcVar5)(plVar3,asStack_28);
    std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr(asStack_28);
    std::shared_ptr<mmi::net::NetRpcRequestHandler>::~shared_ptr(asStack_18);
    puVar4 = (undefined8 *)
             std::
             __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0x18));
    (**(code **)*puVar4)(puVar4);
  }
  return;
}

