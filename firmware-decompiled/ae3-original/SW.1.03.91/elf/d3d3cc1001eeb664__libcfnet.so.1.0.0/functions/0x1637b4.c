// 功能：构造 NetManagerService 对象。
// rea decompile_all
// name: mmi::net::NetManagerService::NetManagerService
// address: 0x1637b4
// body: available
// range: 0x1637b4-0x16390b inclusive
// range: 0x16398c-0x163997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetManagerService::NetManagerService() */

void __thiscall mmi::net::NetManagerService::NetManagerService(NetManagerService *this)

{
  string *psVar1;
  shared_ptr<mmi::net::NetLooperHandler> asStack_50 [16];
  NetManagerService *local_40;
  shared_ptr<mmi::utils::Looper> asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  IService::IService((IService *)this);
  std::enable_shared_from_this<mmi::net::NetManagerService>::enable_shared_from_this
            ((enable_shared_from_this<mmi::net::NetManagerService> *)(this + 8));
  *(undefined ***)this = &PTR_start_001aa3d8;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x18));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x28));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x38));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x48))
  ;
  this[0x70] = (NetManagerService)0x0;
  upgrade::OtaNotifyInfo::OtaNotifyInfo((OtaNotifyInfo *)(this + 0x78));
  std::shared_ptr<mmi::upgrade::IUpgradeManager>::shared_ptr
            ((shared_ptr<mmi::upgrade::IUpgradeManager> *)(this + 200));
                    /* try { // try from 0016385c to 001638a3 has its CatchHandler @ 0016392c */
  _mmi_vlog(6,PTR_s_NetManagerService_001aedb0,0x6a,"NetManagerService");
  local_40 = this;
  std::make_shared<mmi::net::NetLooperHandler,mmi::net::NetManagerService*>(&local_40);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x48),asStack_50);
  std::shared_ptr<mmi::net::NetLooperHandler>::~shared_ptr(asStack_50);
  *(undefined4 *)(this + 0x58) = 0;
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x38),asStack_38);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_38);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x38));
  std::allocator<char>::allocator();
                    /* try { // try from 001638e4 to 001638e7 has its CatchHandler @ 0016391c */
  std::__cxx11::string::string(asStack_28,"NetManagerService",aaStack_8);
                    /* try { // try from 001638f4 to 001638f7 has its CatchHandler @ 0016390c */
  mmi::utils::Looper::setName(psVar1);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

