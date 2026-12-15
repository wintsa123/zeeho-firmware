// 功能：AudioManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::audio::AudioManagerService::onCPProperty
// address: 0x15d86c
// body: available
// range: 0x15d86c-0x15daa7 inclusive
// range: 0x15db0c-0x15db17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::audio::AudioManagerService::onCPProperty
          (AudioManagerService *this,undefined4 param_2,int param_3,undefined4 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5)

{
  uint uVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  undefined8 uVar3;
  string *psVar4;
  long lVar5;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_88 [16];
  shared_ptr<mmi::utils::Handler> asStack_78 [16];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  undefined1 *local_18;
  uchar *local_10;
  uchar *local_8;
  
  _mmi_vlog(6,"AudioManagerService",0xdd,"onCPProperty: %d,%d,%d.",param_2,param_3,param_4);
  if (param_3 == 0x3000f119) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_10 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    triggleCustomerKey1(this,*local_10);
  }
  else if (param_3 == 0x3000f11d) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_8 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    triggleCustomerKey2(this,*local_8);
  }
  else if (param_3 == 0x3000f114) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    local_18 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    std::make_shared<mmi::utils::Message>();
                    /* try { // try from 0015d948 to 0015d94b has its CatchHandler @ 0015daf8 */
    _mmi_vlog(6,"AudioManagerService",0xe3,"volume notify: %d.",*local_18);
    uVar3 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_88);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_78,this + 0x28);
                    /* try { // try from 0015d974 to 0015d977 has its CatchHandler @ 0015daa8 */
    mmi::utils::Message::setTarget(uVar3,asStack_78);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_78);
    uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_88);
                    /* try { // try from 0015d98c to 0015d98f has its CatchHandler @ 0015daf8 */
    mmi::utils::Message::setWhat(uVar1);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_88);
    std::allocator<char>::allocator();
                    /* try { // try from 0015d9b4 to 0015d9b7 has its CatchHandler @ 0015dac8 */
    std::__cxx11::string::string(asStack_68,"streamType",aaStack_48);
                    /* try { // try from 0015d9c8 to 0015d9cb has its CatchHandler @ 0015dab8 */
    mmi::utils::Message::setInt32(psVar4,(int)asStack_68);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    psVar4 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_88);
    std::allocator<char>::allocator();
                    /* try { // try from 0015da00 to 0015da03 has its CatchHandler @ 0015dae8 */
    std::__cxx11::string::string(asStack_40,"volume",aaStack_20);
                    /* try { // try from 0015da20 to 0015da23 has its CatchHandler @ 0015dad8 */
    mmi::utils::Message::setInt32(psVar4,(int)asStack_40);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_88);
                    /* try { // try from 0015da40 to 0015da43 has its CatchHandler @ 0015daf8 */
    mmi::utils::Message::post(lVar5);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_88)
    ;
  }
  return;
}

