// 功能：CpManagerListenHandler：处理 ClientListening。
// rea decompile_all
// name: mmi::cp::CpManagerListenHandler::handleClientListening
// address: 0x1f727c
// body: available
// range: 0x1f727c-0x1f73ab inclusive
// range: 0x1f7410-0x1f741b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerListenHandler::handleClientListening(std::__cxx11::string const&,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void mmi::cp::CpManagerListenHandler::handleClientListening(string *param_1,vector *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_70 [16];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001f72ac to 001f72bf has its CatchHandler @ 001f73fc */
  mmi::utils::Message::setPriority(uVar2,1);
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  mmi::utils::Message::setWhat(uVar1);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001f72e4 to 001f72e7 has its CatchHandler @ 001f73bc */
  std::__cxx11::string::string(asStack_60,"client",aaStack_40);
                    /* try { // try from 001f72f8 to 001f72fb has its CatchHandler @ 001f73ac */
  mmi::utils::Message::setString(psVar3,asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_70);
  std::allocator<char>::allocator();
                    /* try { // try from 001f7330 to 001f7333 has its CatchHandler @ 001f73dc */
  std::__cxx11::string::string(asStack_38,"seq",aaStack_18);
                    /* try { // try from 001f7344 to 001f7347 has its CatchHandler @ 001f73cc */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(param_1 + 8) + 0x30));
                    /* try { // try from 001f7384 to 001f7387 has its CatchHandler @ 001f73ec */
  mmi::utils::Message::setTarget(uVar2,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_70);
                    /* try { // try from 001f739c to 001f739f has its CatchHandler @ 001f73fc */
  mmi::utils::Message::post(lVar4);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_70);
  return;
}

