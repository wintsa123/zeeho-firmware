// 功能：BaseServiceRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::utils::BaseServiceRequestHandler::handleRequest
// address: 0x13ea60
// body: available
// range: 0x13ea60-0x13ec37 inclusive
// range: 0x13ece4-0x13ecef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseServiceRequestHandler::handleRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void mmi::utils::BaseServiceRequestHandler::handleRequest(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  shared_ptr *in_x4;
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
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 0013ea98 to 0013eaab has its CatchHandler @ 0013ecd0 */
  mmi::utils::Message::setPriority(uVar2,1);
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  mmi::utils::Message::setWhat(uVar1);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0013ead0 to 0013ead3 has its CatchHandler @ 0013ec48 */
  std::__cxx11::string::string(asStack_c0,"client",aaStack_a0);
                    /* try { // try from 0013eae4 to 0013eae7 has its CatchHandler @ 0013ec38 */
  mmi::utils::Message::setString(psVar3,asStack_c0);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0013eb1c to 0013eb1f has its CatchHandler @ 0013ec68 */
  std::__cxx11::string::string(asStack_98,"cmd",aaStack_78);
                    /* try { // try from 0013eb34 to 0013eb37 has its CatchHandler @ 0013ec58 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0013eb6c to 0013eb6f has its CatchHandler @ 0013ec88 */
  std::__cxx11::string::string(asStack_70,"seq",aaStack_50);
                    /* try { // try from 0013eb84 to 0013eb87 has its CatchHandler @ 0013ec78 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0013ebbc to 0013ebbf has its CatchHandler @ 0013ecb0 */
  std::__cxx11::string::string(asStack_48,"data",aaStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,in_x4);
                    /* try { // try from 0013ebe0 to 0013ebe3 has its CatchHandler @ 0013ec98 */
  Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (uVar2,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar2 = *(undefined8 *)(param_1 + 8);
  std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,a_Stack_d0);
                    /* try { // try from 0013ec20 to 0013ec23 has its CatchHandler @ 0013ecc0 */
  BaseService::postMsg(uVar2,asStack_10,0);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
  return;
}

