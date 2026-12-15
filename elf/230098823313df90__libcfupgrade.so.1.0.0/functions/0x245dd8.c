// 功能：AfterSaleFileHandler：处理 File 事件。
// rea decompile_all
// name: mmi::upgrade::AfterSaleFileHandler::onFile
// address: 0x245dd8
// body: available
// range: 0x245dd8-0x245f87 inclusive
// range: 0x24600c-0x246017 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::AfterSaleFileHandler::onFile(unsigned int, unsigned int, std::__cxx11::string
   const&) */

void __thiscall
mmi::upgrade::AfterSaleFileHandler::onFile
          (AfterSaleFileHandler *this,uint param_1,uint param_2,string *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  string *psVar3;
  long lVar4;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_98 [16];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  allocator aaStack_40 [8];
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<mmi::utils::Handler> asStack_10 [16];
  
  uVar2 = std::__cxx11::string::c_str(param_3);
  _mmi_vlog(6,"mmi_upgrade",0x9c,"onFile pid=0x%x path=%s",param_1,uVar2);
  std::make_shared<mmi::utils::Message>();
  uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_98);
                    /* try { // try from 00245e44 to 00245e47 has its CatchHandler @ 00245ff8 */
  mmi::utils::Message::setWhat(uVar1);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_98);
  std::allocator<char>::allocator();
                    /* try { // try from 00245e6c to 00245e6f has its CatchHandler @ 00245f98 */
  std::__cxx11::string::string(asStack_88,"pid",aaStack_68);
                    /* try { // try from 00245e84 to 00245e87 has its CatchHandler @ 00245f88 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_88);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_98);
  std::allocator<char>::allocator();
                    /* try { // try from 00245ebc to 00245ebf has its CatchHandler @ 00245fb8 */
  std::__cxx11::string::string(asStack_60,"size",aaStack_40);
                    /* try { // try from 00245ed4 to 00245ed7 has its CatchHandler @ 00245fa8 */
  mmi::utils::Message::setInt32(psVar3,(int)asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_98);
  std::allocator<char>::allocator();
                    /* try { // try from 00245f0c to 00245f0f has its CatchHandler @ 00245fd8 */
  std::__cxx11::string::string(asStack_38,"filePath",aaStack_18);
                    /* try { // try from 00245f20 to 00245f23 has its CatchHandler @ 00245fc8 */
  mmi::utils::Message::setString(psVar3,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar2 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_98);
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            (asStack_10,(shared_ptr *)(*(long *)(this + 8) + 0x290));
                    /* try { // try from 00245f60 to 00245f63 has its CatchHandler @ 00245fe8 */
  mmi::utils::Message::setTarget(uVar2,asStack_10);
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_10);
  lVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
          operator->(a_Stack_98);
                    /* try { // try from 00245f78 to 00245f7b has its CatchHandler @ 00245ff8 */
  mmi::utils::Message::post(lVar4);
  std::shared_ptr<mmi::utils::Message>::~shared_ptr((shared_ptr<mmi::utils::Message> *)a_Stack_98);
  return;
}

