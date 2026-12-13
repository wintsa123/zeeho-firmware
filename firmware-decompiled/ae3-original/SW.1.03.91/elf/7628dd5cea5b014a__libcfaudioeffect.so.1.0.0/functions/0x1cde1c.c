// 功能：AudioEffectRpcRequestHandler：处理 Request。
// rea decompile_all
// name: mmi::audio::AudioEffectRpcRequestHandler::handleRequest
// address: 0x1cde1c
// body: available
// range: 0x1cde1c-0x1ce117 inclusive
// range: 0x1ce214-0x1ce21f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioEffectRpcRequestHandler::handleRequest(std::__cxx11::string const&, unsigned
   int, unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::audio::AudioEffectRpcRequestHandler::handleRequest
          (AudioEffectRpcRequestHandler *this,string *param_1,undefined4 param_2,int param_3,
          shared_ptr *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  Message *pMVar4;
  long lVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_110 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_100 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_f0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_e0 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_d0 [16];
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
  _mmi_vlog(6,"AudioEffect",0xf5,"handleRequest: clientName=%s seqID=%u cmd=%u",uVar2,param_2,
            param_3);
  if (param_3 == 1) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_100,param_5);
                    /* try { // try from 001cde9c to 001cde9f has its CatchHandler @ 001ce118 */
    seriousRequest(this,asStack_100);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_100);
  }
  else if (param_3 == 7) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_f0,param_5);
                    /* try { // try from 001cded0 to 001cded3 has its CatchHandler @ 001ce12c */
    seriousStop(this,asStack_f0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_f0);
  }
  else if (param_3 == 5) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_e0,param_5);
                    /* try { // try from 001cdf04 to 001cdf07 has its CatchHandler @ 001ce140 */
    seriousSetPowerStatus(this,asStack_e0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_e0);
  }
  else if (param_3 == 6) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_d0,param_5);
                    /* try { // try from 001cdf38 to 001cdf3b has its CatchHandler @ 001ce154 */
    seriousSetSystemStatus(this,asStack_d0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_d0);
  }
  else {
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
                    /* try { // try from 001cdf60 to 001cdf73 has its CatchHandler @ 001ce200 */
    mmi::utils::Message::setPriority(uVar2,1);
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
    mmi::utils::Message::setWhat(uVar1);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_110);
    std::allocator<char>::allocator();
                    /* try { // try from 001cdf98 to 001cdf9b has its CatchHandler @ 001ce178 */
    std::__cxx11::string::string(asStack_c0,"client",aaStack_a0);
                    /* try { // try from 001cdfac to 001cdfaf has its CatchHandler @ 001ce168 */
    mmi::utils::Message::setString(psVar3,asStack_c0);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_110);
    std::allocator<char>::allocator();
                    /* try { // try from 001cdfe4 to 001cdfe7 has its CatchHandler @ 001ce198 */
    std::__cxx11::string::string(asStack_98,"seq",aaStack_78);
                    /* try { // try from 001cdffc to 001cdfff has its CatchHandler @ 001ce188 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_110);
    std::allocator<char>::allocator();
                    /* try { // try from 001ce034 to 001ce037 has its CatchHandler @ 001ce1b8 */
    std::__cxx11::string::string(asStack_70,"cmd",aaStack_50);
                    /* try { // try from 001ce04c to 001ce04f has its CatchHandler @ 001ce1a8 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_110);
    std::allocator<char>::allocator();
                    /* try { // try from 001ce084 to 001ce087 has its CatchHandler @ 001ce1e0 */
    std::__cxx11::string::string(asStack_48,"data",aaStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,param_5);
                    /* try { // try from 001ce0a8 to 001ce0ab has its CatchHandler @ 001ce1c8 */
    utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar4,asStack_48,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr
              (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x28));
                    /* try { // try from 001ce0f0 to 001ce0f3 has its CatchHandler @ 001ce1f0 */
    mmi::utils::Message::setTarget(uVar2,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_110);
                    /* try { // try from 001ce108 to 001ce10b has its CatchHandler @ 001ce200 */
    mmi::utils::Message::post(lVar5);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr
              ((shared_ptr<mmi::utils::Message> *)a_Stack_110);
  }
  return;
}

