// 功能：UpgradeCPListener：处理 PropertyUpdate 事件。
// rea decompile_all
// name: mmi::upgrade::UpgradeCPListener::onPropertyUpdate
// address: 0x245368
// body: available
// range: 0x245368-0x2455cf inclusive
// range: 0x24567c-0x245687 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeCPListener::onPropertyUpdate(cfcp_adv_channel_t, unsigned int,
   cfcp_adv_cmd_aid_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

void __thiscall
mmi::upgrade::UpgradeCPListener::onPropertyUpdate
          (UpgradeCPListener *this,undefined4 param_2,undefined4 param_3,undefined8 param_4,
          shared_ptr *param_5)

{
  bool bVar1;
  uint uVar2;
  string *psVar3;
  Message *pMVar4;
  undefined8 uVar5;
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
  
  bVar1 = std::operator==(param_5,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    _mmi_vlog(3,"mmi_upgrade",0x52,"onPropertyUpdate is recv  nullptr->pid: %d  channel %d",param_3,
              param_2);
  }
  else if (*(long *)(this + 8) == 0) {
    _mmi_vlog(3,"mmi_upgrade",0x56,"UpgradeCPListener::handleRequest: service is null");
  }
  else {
    std::make_shared<mmi::utils::Message>();
    uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
                    /* try { // try from 00245424 to 00245427 has its CatchHandler @ 00245668 */
    mmi::utils::Message::setWhat(uVar2);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 0024544c to 0024544f has its CatchHandler @ 002455e0 */
    std::__cxx11::string::string(asStack_c0,"channel",aaStack_a0);
                    /* try { // try from 00245464 to 00245467 has its CatchHandler @ 002455d0 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_c0);
    std::__cxx11::string::~string(asStack_c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 0024549c to 0024549f has its CatchHandler @ 00245600 */
    std::__cxx11::string::string(asStack_98,"aid",aaStack_78);
                    /* try { // try from 002454b4 to 002454b7 has its CatchHandler @ 002455f0 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_98);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    psVar3 = (string *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 002454ec to 002454ef has its CatchHandler @ 00245620 */
    std::__cxx11::string::string(asStack_70,"pid",aaStack_50);
                    /* try { // try from 00245504 to 00245507 has its CatchHandler @ 00245610 */
    mmi::utils::Message::setInt32(psVar3,(int)asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    pMVar4 = (Message *)
             std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
             operator->(a_Stack_d0);
    std::allocator<char>::allocator();
                    /* try { // try from 0024553c to 0024553f has its CatchHandler @ 00245648 */
    std::__cxx11::string::string(asStack_48,"data",aaStack_28);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,param_5);
                    /* try { // try from 00245560 to 00245563 has its CatchHandler @ 00245630 */
    utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
              (pMVar4,asStack_48,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    uVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
    std::shared_ptr<mmi::utils::Handler>::shared_ptr
              (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x290));
                    /* try { // try from 002455a8 to 002455ab has its CatchHandler @ 00245658 */
    mmi::utils::Message::setTarget(uVar5,asStack_10);
    std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
    lVar6 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
            operator->(a_Stack_d0);
                    /* try { // try from 002455c0 to 002455c3 has its CatchHandler @ 00245668 */
    mmi::utils::Message::post(lVar6);
    std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_d0)
    ;
  }
  return;
}

