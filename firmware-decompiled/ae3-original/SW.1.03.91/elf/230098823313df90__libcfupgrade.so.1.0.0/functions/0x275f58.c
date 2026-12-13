// 功能：功能未能确认；可见对 getHttpBasicStream_abi_cxx11_、mmi::utils::HttpClientUtil::getSk_abi_cxx11_ 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getUpgradeDetailInfoQueryUrl[abi:cxx11]
// address: 0x275f58
// body: available
// range: 0x275f58-0x2760f3 inclusive
// range: 0x276168-0x27617b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getUpgradeDetailInfoQueryUrl[abi:cxx11]() */

void mmi::upgrade::UpgradeService::getUpgradeDetailInfoQueryUrl_abi_cxx11_(void)

{
  long in_x0;
  long *plVar1;
  ostream *poVar2;
  undefined8 uVar3;
  ostringstream aoStack_238 [376];
  string asStack_c0 [32];
  string asStack_a0 [32];
  string asStack_80 [32];
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  getHttpBasicStream_abi_cxx11_();
                    /* try { // try from 00275f88 to 00275f8b has its CatchHandler @ 00276154 */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
  plVar1 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(in_x0 + 0x118));
                    /* try { // try from 00275fb4 to 00275fb7 has its CatchHandler @ 00276144 */
  (**(code **)(*plVar1 + 0x90))(asStack_a0,plVar1);
                    /* try { // try from 00275fc8 to 00275fcb has its CatchHandler @ 00276134 */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_80,asStack_60);
                    /* try { // try from 00275fd4 to 00275fd7 has its CatchHandler @ 00276124 */
  std::__cxx11::ostringstream::ostringstream(aoStack_238,0x10);
                    /* try { // try from 00275fe0 to 00276053 has its CatchHandler @ 00276114 */
  poVar2 = std::operator<<((ostream *)aoStack_238,asStack_a0);
  poVar2 = std::operator<<(poVar2,"/v1.0/open/api/ota/vcdm/upgrade/detail");
  poVar2 = std::operator<<(poVar2,"?");
  poVar2 = std::operator<<(poVar2,asStack_60);
  poVar2 = std::operator<<(poVar2,"&signature=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_c0);
                    /* try { // try from 00276060 to 00276063 has its CatchHandler @ 002760f4 */
  std::operator<<(poVar2,asStack_40);
  std::__cxx11::string::~string(asStack_40);
                    /* try { // try from 00276078 to 0027607b has its CatchHandler @ 00276114 */
  std::__cxx11::ostringstream::str();
  uVar3 = std::__cxx11::string::c_str(asStack_20);
                    /* try { // try from 002760ac to 002760af has its CatchHandler @ 00276104 */
  _mmi_vlog(6,"mmi_upgrade",0x205,"Upgrade detail info url=%s",uVar3);
  std::__cxx11::string::~string(asStack_20);
                    /* try { // try from 002760c0 to 002760c3 has its CatchHandler @ 00276114 */
  std::__cxx11::ostringstream::str();
  std::__cxx11::ostringstream::~ostringstream(aoStack_238);
  std::__cxx11::string::~string(asStack_c0);
  std::__cxx11::string::~string(asStack_a0);
  std::__cxx11::string::~string(asStack_80);
  std::__cxx11::string::~string(asStack_60);
  return;
}

