// 功能：AudioRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::audio::AudioRpcRequestHandler::handleRequest
// address: 0x15fb98
// body: available
// range: 0x15fb98-0x15fdc3 inclusive
// range: 0x15fe70-0x15fe7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioRpcRequestHandler::handleRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::audio::AudioRpcRequestHandler::handleRequest
          (AudioRpcRequestHandler *this,string *param_1,undefined4 param_2,undefined4 param_3,
          shared_ptr *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  Message *pMVar4;
  long lVar5;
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
  
  uVar2 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(6,"AudioManagerService",0x2f,"handleRequest: %s,%u,%u.",uVar2,param_2,param_3);
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 0015fc0c to 0015fc1f has its CatchHandler @ 0015fe5c */
  mmi::utils::Message::setPriority(uVar2,1);
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  mmi::utils::Message::setWhat(uVar1);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0015fc44 to 0015fc47 has its CatchHandler @ 0015fdd4 */
  std::__cxx11::string::string(asStack_c0,"client",aaStack_a0);
                    /* try { // try from 0015fc58 to 0015fc5b has its CatchHandler @ 0015fdc4 */
  mmi::utils::Message::setString(psVar3,asStack_c0);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0015fc90 to 0015fc93 has its CatchHandler @ 0015fdf4 */
  std::__cxx11::string::string(asStack_98,"seq",aaStack_78);
                    /* try { // try from 0015fca8 to 0015fcab has its CatchHandler @ 0015fde4 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0015fce0 to 0015fce3 has its CatchHandler @ 0015fe14 */
  std::__cxx11::string::string(asStack_70,"cmd",aaStack_50);
                    /* try { // try from 0015fcf8 to 0015fcfb has its CatchHandler @ 0015fe04 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pMVar4 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0015fd30 to 0015fd33 has its CatchHandler @ 0015fe3c */
  std::__cxx11::string::string(asStack_48,"data",aaStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,param_5);
                    /* try { // try from 0015fd54 to 0015fd57 has its CatchHandler @ 0015fe24 */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar4,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x28));
                    /* try { // try from 0015fd9c to 0015fd9f has its CatchHandler @ 0015fe4c */
  mmi::utils::Message::setTarget(uVar2,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 0015fdb4 to 0015fdb7 has its CatchHandler @ 0015fe5c */
  mmi::utils::Message::post(lVar5);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
  return;
}

