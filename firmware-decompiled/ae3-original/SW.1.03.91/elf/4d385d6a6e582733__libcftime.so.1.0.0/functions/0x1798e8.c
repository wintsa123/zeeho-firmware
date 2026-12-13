// 功能：TimeCPListener：处理 PropertyUpdate 事件。
// rea decompile_all
// name: mmi::time::TimeCPListener::onPropertyUpdate
// address: 0x1798e8
// body: available
// range: 0x1798e8-0x179b13 inclusive
// range: 0x179bc0-0x179bcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::time::TimeCPListener::onPropertyUpdate(cfcp_adv_channel_t, unsigned int, cfcp_adv_cmd_aid_t,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::time::TimeCPListener::onPropertyUpdate
          (TimeCPListener *this,undefined4 param_2,undefined4 param_3,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  undefined *puVar1;
  uint uVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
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
  
  puVar1 = PTR_LAB_001b0cc0;
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(param_5);
  uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(this_00);
  _mmi_vlog(6,puVar1,0x3e,"onPropertyUpdate, pid=0x%x, channel=0x%x, data.size=%zu",param_3,param_2,
            uVar3);
  std::make_shared<mmi::utils::Message>();
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 00179968 to 0017996b has its CatchHandler @ 00179bac */
  mmi::utils::Message::setWhat(uVar2);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 00179990 to 00179993 has its CatchHandler @ 00179b24 */
  std::__cxx11::string::string(asStack_c0,"aid",aaStack_a0);
                    /* try { // try from 001799a8 to 001799ab has its CatchHandler @ 00179b14 */
  mmi::utils::Message::setInt32(psVar4,(int)asStack_c0);
  std::__cxx11::string::~string(asStack_c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 001799e0 to 001799e3 has its CatchHandler @ 00179b44 */
  std::__cxx11::string::string(asStack_98,"pid",aaStack_78);
                    /* try { // try from 001799f8 to 001799fb has its CatchHandler @ 00179b34 */
  mmi::utils::Message::setInt32(psVar4,(int)asStack_98);
  std::__cxx11::string::~string(asStack_98);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  psVar4 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 00179a30 to 00179a33 has its CatchHandler @ 00179b64 */
  std::__cxx11::string::string(asStack_70,"channel",aaStack_50);
                    /* try { // try from 00179a48 to 00179a4b has its CatchHandler @ 00179b54 */
  mmi::utils::Message::setInt32(psVar4,(int)asStack_70);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  pMVar5 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_d0);
  std::allocator<char>::allocator();
                    /* try { // try from 00179a80 to 00179a83 has its CatchHandler @ 00179b8c */
  std::__cxx11::string::string(asStack_48,"data",aaStack_28);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,param_5);
                    /* try { // try from 00179aa4 to 00179aa7 has its CatchHandler @ 00179b74 */
  utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar5,asStack_48,asStack_20);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x28));
                    /* try { // try from 00179aec to 00179aef has its CatchHandler @ 00179b9c */
  mmi::utils::Message::setTarget(uVar3,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_d0);
                    /* try { // try from 00179b04 to 00179b07 has its CatchHandler @ 00179bac */
  mmi::utils::Message::post(lVar6);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0);
  return;
}

