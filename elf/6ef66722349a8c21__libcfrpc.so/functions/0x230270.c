// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、exchange 的调用。
// rea decompile_all
// name: mmi::utils::AsioRpcServer::start
// address: 0x230270
// body: available
// range: 0x230270-0x2303f7 inclusive
// range: 0x230444-0x23044f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::AsioRpcServer::start() */

undefined8 __thiscall mmi::utils::AsioRpcServer::start(AsioRpcServer *this)

{
  undefined *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_50 [16];
  shared_ptr asStack_40 [16];
  shared_ptr asStack_30 [16];
  shared_ptr<mmi::utils::Handler> asStack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  puVar1 = PTR_s_AsioRpcServer_00299d60;
  uVar4 = std::__cxx11::string::c_str((string *)(this + 0x18));
  _mmi_vlog(6,puVar1,0x6c,"Starting server %s ...",uVar4);
  cVar2 = std::atomic<bool>::exchange(this + 0x1e0,1,5);
  if (cVar2 == '\0') {
    std::enable_shared_from_this<mmi::utils::AsioRpcServer>::shared_from_this();
                    /* try { // try from 00230328 to 0023032b has its CatchHandler @ 002303f8 */
    std::make_shared<mmi::utils::AsioServerHandler,std::shared_ptr<mmi::utils::AsioRpcServer>>
              (asStack_30);
    std::shared_ptr<mmi::utils::Handler>::operator=
              ((shared_ptr<mmi::utils::Handler> *)(this + 0xd0),asStack_40);
    std::shared_ptr<mmi::utils::AsioServerHandler>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioServerHandler> *)asStack_40);
    std::shared_ptr<mmi::utils::AsioRpcServer>::~shared_ptr
              ((shared_ptr<mmi::utils::AsioRpcServer> *)asStack_30);
    uVar4 = std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0xc0));
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_20,(shared_ptr *)(this + 0xd0));
                    /* try { // try from 00230378 to 0023037b has its CatchHandler @ 0023040c */
    mmi::utils::Looper::registerHandler(uVar4,asStack_20);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_20);
    std::make_shared<mmi::utils::Message>();
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_50);
                    /* try { // try from 0023039c to 0023039f has its CatchHandler @ 00230430 */
    mmi::utils::Message::setWhat(uVar3);
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_50);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_10,(shared_ptr *)(this + 0xd0));
                    /* try { // try from 002303c8 to 002303cb has its CatchHandler @ 00230420 */
    mmi::utils::Message::setTarget(uVar4,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_50);
                    /* try { // try from 002303e0 to 002303e3 has its CatchHandler @ 00230430 */
    mmi::utils::Message::post(lVar5);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_50)
    ;
  }
  else {
    _mmi_vlog(4,PTR_s_AsioRpcServer_00299d60,0x6e,"Already running");
  }
  return 0;
}

