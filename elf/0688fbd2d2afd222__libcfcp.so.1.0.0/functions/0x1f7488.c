// 功能：CpRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::cp::CpRpcRequestHandler::handleRequest
// address: 0x1f7488
// body: available
// range: 0x1f7488-0x1f76a7 inclusive
// range: 0x1f7754-0x1f775f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpRpcRequestHandler::handleRequest(std::__cxx11::string const&, unsigned int, unsigned
   int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::cp::CpRpcRequestHandler::handleRequest
          (CpRpcRequestHandler *this,string *param_1,undefined4 param_2,undefined4 param_3,
          shared_ptr *param_5)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  string *psVar4;
  Message *pMVar5;
  long lVar6;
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
  
  puVar1 = PTR_s_CpService_0027f3c0;
  uVar3 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(7,puVar1,99,"handleRequest: %s %u %u",uVar3,param_2,param_3);
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 001f7500 to 001f7503 has its CatchHandler @ 001f7740 */
  mmi::utils::Message::setWhat(uVar2);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 001f7528 to 001f752b has its CatchHandler @ 001f76b8 */
  std::__cxx11::string::string(asStack_c0,"client",aaStack_a0);
                    /* try { // try from 001f753c to 001f753f has its CatchHandler @ 001f76a8 */
  mmi::utils::Message::setString(psVar4,asStack_c0);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 001f7574 to 001f7577 has its CatchHandler @ 001f76d8 */
  std::__cxx11::string::string(asStack_98,"seq",aaStack_78);
                    /* try { // try from 001f758c to 001f758f has its CatchHandler @ 001f76c8 */
  mmi::utils::Message::setInt32(psVar4,(int)asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 001f75c4 to 001f75c7 has its CatchHandler @ 001f76f8 */
  std::__cxx11::string::string(asStack_70,"cmd",aaStack_50);
                    /* try { // try from 001f75dc to 001f75df has its CatchHandler @ 001f76e8 */
  mmi::utils::Message::setInt32(psVar4,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pMVar5 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 001f7614 to 001f7617 has its CatchHandler @ 001f7720 */
  std::__cxx11::string::string(asStack_48,"data",aaStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,param_5);
                    /* try { // try from 001f7638 to 001f763b has its CatchHandler @ 001f7708 */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar5,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x30));
                    /* try { // try from 001f7680 to 001f7683 has its CatchHandler @ 001f7730 */
  mmi::utils::Message::setTarget(uVar3,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 001f7698 to 001f769b has its CatchHandler @ 001f7740 */
  mmi::utils::Message::post(lVar6);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
  return;
}

