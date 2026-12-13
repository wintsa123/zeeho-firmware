// 功能：NetRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::net::NetRpcRequestHandler::handleRequest
// address: 0x167880
// body: available
// range: 0x167880-0x167b2b inclusive
// range: 0x167bd8-0x167be3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf40dca95d000c52caefe623a8e568cb2eb359ae5a1692490a60a26e72e371e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/7ed9c9c3c306a62a31dc256cd8deab89cfe8be8312420f213471ca7942567bab/program-3d0063b9-a68d-43e1-8b3b-8358a15903f2.gzf (SHA-256 99e2a0a0a55da9f5d4061f354e6b936720f185f91f9f52ab15646eadb2e9f368); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::net::NetRpcRequestHandler::handleRequest(std::__cxx11::string const&, unsigned int, unsigned
   int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::net::NetRpcRequestHandler::handleRequest
          (NetRpcRequestHandler *this,string *param_1,undefined4 param_2,undefined4 param_3,
          shared_ptr *param_5)

{
  undefined *puVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  string *psVar5;
  Message *pMVar6;
  long lVar7;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_d0 [16];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  bVar2 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x25,
              "handleRequest is recv  nullptr->seqID: %d  cmd %d",param_2,param_3);
  }
  puVar1 = PTR_s_NetManagerService_001aedb0;
  if (*(long *)(this + 8) == 0) {
    _mmi_vlog(3,PTR_s_NetManagerService_001aedb0,0x2a,
              "NetRpcRequestHandler::handleRequest: service is null");
  }
  else {
    uVar4 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,puVar1,0x2d,"NetRpcRequestHandler handleRequest: %s %d %d",uVar4,param_2,param_3);
    std::make_shared<mmi::utils::Message>();
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
                    /* try { // try from 00167974 to 00167987 has its CatchHandler @ 00167bc4 */
    mmi::utils::Message::setPriority(uVar4,1);
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
    mmi::utils::Message::setWhat(uVar3);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 001679ac to 001679af has its CatchHandler @ 00167b3c */
    std::__cxx11::string::string(asStack_c0,"client",aaStack_a0);
                    /* try { // try from 001679c0 to 001679c3 has its CatchHandler @ 00167b2c */
    mmi::utils::Message::setString(psVar5,asStack_c0);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 001679f8 to 001679fb has its CatchHandler @ 00167b5c */
    std::__cxx11::string::string(asStack_98,"seq",aaStack_78);
                    /* try { // try from 00167a10 to 00167a13 has its CatchHandler @ 00167b4c */
    mmi::utils::Message::setInt32(psVar5,(int)asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    psVar5 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 00167a48 to 00167a4b has its CatchHandler @ 00167b7c */
    std::__cxx11::string::string(asStack_70,"cmd",aaStack_50);
                    /* try { // try from 00167a60 to 00167a63 has its CatchHandler @ 00167b6c */
    mmi::utils::Message::setInt32(psVar5,(int)asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    pMVar6 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 00167a98 to 00167a9b has its CatchHandler @ 00167ba4 */
    std::__cxx11::string::string(asStack_48,"data",aaStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,param_5);
                    /* try { // try from 00167abc to 00167abf has its CatchHandler @ 00167b8c */
    utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar6,asStack_48,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr
              (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x48));
                    /* try { // try from 00167b04 to 00167b07 has its CatchHandler @ 00167bb4 */
    mmi::utils::Message::setTarget(uVar4,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar7 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
                    /* try { // try from 00167b1c to 00167b1f has its CatchHandler @ 00167bc4 */
    mmi::utils::Message::post(lVar7);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0)
    ;
  }
  return;
}

