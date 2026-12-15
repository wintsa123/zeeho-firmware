// 功能：ThemeFileHandler：处理 数据 事件。
// rea decompile_all
// name: mmi::theme::ThemeFileHandler::onData
// address: 0x15fc74
// body: available
// range: 0x15fc74-0x15fff7 inclusive
// range: 0x160128-0x160133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeFileHandler::onData(unsigned char, unsigned int, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::theme::ThemeFileHandler::onData
          (ThemeFileHandler *this,undefined1 param_1,undefined4 param_2,int param_3,
          shared_ptr *param_5)

{
  uint uVar1;
  Message *pMVar2;
  string *psVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_168 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_158 [16];
  string asStack_148 [32];
  allocator aaStack_128 [8];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a8 [16];
  shared_ptr<mmi::utils::Message> asStack_98 [16];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Message> asStack_10 [16];
  
  _mmi_vlog(6,PTR_s_Theme_00197260,0x3b,"onData src=%d seqId=%d pid=0x%x",param_1,param_2,param_3);
  if (param_3 == 0x24000246) {
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_158);
                    /* try { // try from 0015fd0c to 0015fd0f has its CatchHandler @ 00160090 */
    mmi::utils::Message::setWhat(uVar1);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_158);
    std::allocator<char>::allocator();
                    /* try { // try from 0015fd34 to 0015fd37 has its CatchHandler @ 00160008 */
    std::__cxx11::string::string(asStack_148,"src",aaStack_128);
                    /* try { // try from 0015fd4c to 0015fd4f has its CatchHandler @ 0015fff8 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_148);
    std::__cxx11::string::~string(asStack_148);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_158);
    std::allocator<char>::allocator();
                    /* try { // try from 0015fd84 to 0015fd87 has its CatchHandler @ 00160028 */
    std::__cxx11::string::string(asStack_120,"pid",aaStack_100);
                    /* try { // try from 0015fd9c to 0015fd9f has its CatchHandler @ 00160018 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_120);
    std::__cxx11::string::~string(asStack_120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_158);
    std::allocator<char>::allocator();
                    /* try { // try from 0015fdd4 to 0015fdd7 has its CatchHandler @ 00160048 */
    std::__cxx11::string::string(asStack_f8,"seq",aaStack_d8);
                    /* try { // try from 0015fdec to 0015fdef has its CatchHandler @ 00160038 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_f8);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
    pMVar2 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_158);
    std::allocator<char>::allocator();
                    /* try { // try from 0015fe24 to 0015fe27 has its CatchHandler @ 00160070 */
    std::__cxx11::string::string(asStack_d0,"data",aaStack_b0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_a8,param_5);
                    /* try { // try from 0015fe48 to 0015fe4b has its CatchHandler @ 00160058 */
    utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar2,asStack_d0,asStack_a8);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_a8);
    std::__cxx11::string::~string(asStack_d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    lVar4 = *(long *)(this + 8);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_98,a_Stack_158);
                    /* try { // try from 0015fe8c to 0015fe8f has its CatchHandler @ 00160080 */
    mmi::utils::BaseService::postMsg(lVar4 + 8,asStack_98,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_98);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_158);
  }
  else if (param_3 == 0x24000247) {
    std::make_shared<mmi::utils::Message>();
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_168);
                    /* try { // try from 0015fec0 to 0015fec3 has its CatchHandler @ 00160114 */
    mmi::utils::Message::setWhat(uVar1);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_168);
    std::allocator<char>::allocator();
                    /* try { // try from 0015fee8 to 0015feeb has its CatchHandler @ 001600b4 */
    std::__cxx11::string::string(asStack_88,"src",aaStack_68);
                    /* try { // try from 0015ff00 to 0015ff03 has its CatchHandler @ 001600a4 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_88);
    std::__cxx11::string::~string(asStack_88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_168);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ff38 to 0015ff3b has its CatchHandler @ 001600d4 */
    std::__cxx11::string::string(asStack_60,"pid",aaStack_40);
                    /* try { // try from 0015ff50 to 0015ff53 has its CatchHandler @ 001600c4 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_60);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_168);
    std::allocator<char>::allocator();
                    /* try { // try from 0015ff88 to 0015ff8b has its CatchHandler @ 001600f4 */
    std::__cxx11::string::string(asStack_38,"seq",aaStack_18);
                    /* try { // try from 0015ffa0 to 0015ffa3 has its CatchHandler @ 001600e4 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_38);
    std::__cxx11::string::~string(asStack_38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    lVar4 = *(long *)(this + 8);
    std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_10,a_Stack_168);
                    /* try { // try from 0015ffdc to 0015ffdf has its CatchHandler @ 00160104 */
    mmi::utils::BaseService::postMsg(lVar4 + 8,asStack_10,0);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_10);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_168);
  }
  return;
}

