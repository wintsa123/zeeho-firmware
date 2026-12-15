// 功能：ChargeCPListener：处理 PropertyUpdate 事件。
// rea decompile_all
// name: mmi::charge::ChargeCPListener::onPropertyUpdate
// address: 0x17ebb8
// body: available
// range: 0x17ebb8-0x17ed9b inclusive
// range: 0x17ee48-0x17ee53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2fc8146f2d27f017f2095468a37cfd537a47ac0a1b0bfdff761ea1eea44553b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::charge::ChargeCPListener::onPropertyUpdate(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void mmi::charge::ChargeCPListener::onPropertyUpdate(long param_1)

{
  uint uVar1;
  string *psVar2;
  Message *pMVar3;
  undefined8 uVar4;
  long lVar5;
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
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 0017ebf0 to 0017ebf3 has its CatchHandler @ 0017ee34 */
  mmi::utils::Message::setWhat(uVar1);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0017ec18 to 0017ec1b has its CatchHandler @ 0017edac */
  std::__cxx11::string::string(asStack_c0,"channel",aaStack_a0);
                    /* try { // try from 0017ec30 to 0017ec33 has its CatchHandler @ 0017ed9c */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_c0);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0017ec68 to 0017ec6b has its CatchHandler @ 0017edcc */
  std::__cxx11::string::string(asStack_98,"aid",aaStack_78);
                    /* try { // try from 0017ec80 to 0017ec83 has its CatchHandler @ 0017edbc */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0017ecb8 to 0017ecbb has its CatchHandler @ 0017edec */
  std::__cxx11::string::string(asStack_70,"pid",aaStack_50);
                    /* try { // try from 0017ecd0 to 0017ecd3 has its CatchHandler @ 0017eddc */
  mmi::utils::Message::setInt32(psVar2,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pMVar3 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 0017ed08 to 0017ed0b has its CatchHandler @ 0017ee14 */
  std::__cxx11::string::string(asStack_48,"data",aaStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,in_x4);
                    /* try { // try from 0017ed2c to 0017ed2f has its CatchHandler @ 0017edfc */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar3,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(param_1 + 8) + 0x30));
                    /* try { // try from 0017ed74 to 0017ed77 has its CatchHandler @ 0017ee24 */
  mmi::utils::Message::setTarget(uVar4,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 0017ed8c to 0017ed8f has its CatchHandler @ 0017ee34 */
  mmi::utils::Message::post(lVar5);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
  return;
}

