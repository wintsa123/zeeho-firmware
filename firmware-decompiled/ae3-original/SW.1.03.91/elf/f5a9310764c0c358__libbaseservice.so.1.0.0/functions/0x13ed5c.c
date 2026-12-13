// 功能：BaseServiceListenHandler：处理 ClientListening。
// rea decompile_all
// name: mmi::utils::BaseServiceListenHandler::handleClientListening
// address: 0x13ed5c
// body: available
// range: 0x13ed5c-0x13ee8f inclusive
// range: 0x13ef04-0x13ef0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseServiceListenHandler::handleClientListening(std::__cxx11::string const&,
   std::vector<unsigned int, std::allocator<unsigned int> > const&) */

void __thiscall
mmi::utils::BaseServiceListenHandler::handleClientListening
          (BaseServiceListenHandler *this,string *param_1,vector *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  Message *pMVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_80 [16];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>> asStack_20 [16];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_80);
                    /* try { // try from 0013ed8c to 0013ed9f has its CatchHandler @ 0013eef0 */
  mmi::utils::Message::setPriority(uVar2,1);
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_80);
  mmi::utils::Message::setWhat(uVar1);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_80);
  std::allocator<char>::allocator();
                    /* try { // try from 0013edc4 to 0013edc7 has its CatchHandler @ 0013eea0 */
  std::__cxx11::string::string(asStack_70,"client",aaStack_50);
                    /* try { // try from 0013edd8 to 0013eddb has its CatchHandler @ 0013ee90 */
  mmi::utils::Message::setString(psVar3,asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pMVar4 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_80);
  std::allocator<char>::allocator();
                    /* try { // try from 0013ee10 to 0013ee13 has its CatchHandler @ 0013eed0 */
  std::__cxx11::string::string(asStack_48,"cmds",aaStack_28);
                    /* try { // try from 0013ee20 to 0013ee23 has its CatchHandler @ 0013eec0 */
  std::
  make_shared<std::vector<unsigned_int,std::allocator<unsigned_int>>,std::vector<unsigned_int,std::allocator<unsigned_int>>const&>
            (param_2);
                    /* try { // try from 0013ee38 to 0013ee3b has its CatchHandler @ 0013eeb0 */
  Message::setObject<std::vector<unsigned_int,std::allocator<unsigned_int>>>
            (pMVar4,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_int,std::allocator<unsigned_int>>>::~shared_ptr(asStack_20);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar2 = *(undefined8 *)(this + 8);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,a_Stack_80);
                    /* try { // try from 0013ee78 to 0013ee7b has its CatchHandler @ 0013eee0 */
  BaseService::postMsg(uVar2,asStack_10,0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_80);
  return;
}

