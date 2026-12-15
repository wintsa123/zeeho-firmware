// 功能：CpChannelMessageHandler：处理 Property 事件。
// rea decompile_all
// name: mmi::cp::CpChannelMessageHandler::onProperty
// address: 0x1f77cc
// body: available
// range: 0x1f77cc-0x1f795b inclusive
// range: 0x1f79e8-0x1f79f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpChannelMessageHandler::onProperty(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, cfcp_adv_channel_t) */

void mmi::cp::CpChannelMessageHandler::onProperty
               (long param_1,undefined8 param_2,shared_ptr *param_3)

{
  uint uVar1;
  string *psVar2;
  Message *pMVar3;
  undefined8 uVar4;
  long lVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a8 [16];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_a8);
                    /* try { // try from 001f7800 to 001f7803 has its CatchHandler @ 001f79d4 */
  mmi::utils::Message::setWhat(uVar1);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a8);
  std::allocator<char>::allocator();
                    /* try { // try from 001f7828 to 001f782b has its CatchHandler @ 001f796c */
  std::__cxx11::string::string(asStack_98,"channel",aaStack_78);
                    /* try { // try from 001f7840 to 001f7843 has its CatchHandler @ 001f795c */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a8);
  std::allocator<char>::allocator();
                    /* try { // try from 001f7878 to 001f787b has its CatchHandler @ 001f798c */
  std::__cxx11::string::string(asStack_70,"pid",aaStack_50);
                    /* try { // try from 001f7890 to 001f7893 has its CatchHandler @ 001f797c */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pMVar3 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a8);
  std::allocator<char>::allocator();
                    /* try { // try from 001f78c8 to 001f78cb has its CatchHandler @ 001f79b4 */
  std::__cxx11::string::string(asStack_48,"data",aaStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,param_3);
                    /* try { // try from 001f78ec to 001f78ef has its CatchHandler @ 001f799c */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar3,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_a8);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(param_1 + 8) + 0x30));
                    /* try { // try from 001f7934 to 001f7937 has its CatchHandler @ 001f79c4 */
  mmi::utils::Message::setTarget(uVar4,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_a8);
                    /* try { // try from 001f794c to 001f794f has its CatchHandler @ 001f79d4 */
  mmi::utils::Message::post(lVar5);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_a8);
  return;
}

