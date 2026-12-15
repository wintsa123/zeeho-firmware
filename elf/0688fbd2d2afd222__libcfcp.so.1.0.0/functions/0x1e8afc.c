// 功能：AbsCpChannelHandler：设置 Property。
// rea decompile_all
// name: mmi::cp::AbsCpChannelHandler::setProperty
// address: 0x1e8afc
// body: available
// range: 0x1e8afc-0x1e8c5f inclusive
// range: 0x1e8cdc-0x1e8ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::AbsCpChannelHandler::setProperty(unsigned int, std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, unsigned int) */

undefined8
mmi::cp::AbsCpChannelHandler::setProperty(long param_1,undefined8 param_2,shared_ptr *param_3)

{
  string *psVar1;
  Message *pMVar2;
  long lVar3;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_a0 [20];
  int local_8c;
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_8c = 1;
  std::make_shared<mmi::utils::Message,int,std::shared_ptr<mmi::utils::Handler>&>
            (&local_8c,(shared_ptr *)(param_1 + 0x18));
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001e8b5c to 001e8b5f has its CatchHandler @ 001e8c70 */
  std::__cxx11::string::string(asStack_88,"pid",aaStack_68);
                    /* try { // try from 001e8b74 to 001e8b77 has its CatchHandler @ 001e8c60 */
  mmi::utils::Message::setInt32(psVar1,(int)asStack_88);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001e8bac to 001e8baf has its CatchHandler @ 001e8c90 */
  std::__cxx11::string::string(asStack_60,"flag",aaStack_40);
                    /* try { // try from 001e8bc4 to 001e8bc7 has its CatchHandler @ 001e8c80 */
  mmi::utils::Message::setInt32(psVar1,(int)asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  pMVar2 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_a0);
  std::allocator<char>::allocator();
                    /* try { // try from 001e8bfc to 001e8bff has its CatchHandler @ 001e8cb8 */
  std::__cxx11::string::string(asStack_38,"data",aaStack_18);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,param_3);
                    /* try { // try from 001e8c20 to 001e8c23 has its CatchHandler @ 001e8ca0 */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar2,asStack_38,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  lVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_a0);
                    /* try { // try from 001e8c48 to 001e8c4b has its CatchHandler @ 001e8cc8 */
  mmi::utils::Message::post(lVar3);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_a0);
  return 0;
}

