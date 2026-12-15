// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::getHttpBasicStream[abi:cxx11]
// address: 0x2736ac
// body: available
// range: 0x2736ac-0x273aab inclusive
// range: 0x273bf4-0x273c0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::getHttpBasicStream[abi:cxx11]() */

void mmi::upgrade::UpgradeService::getHttpBasicStream_abi_cxx11_(void)

{
  undefined4 uVar1;
  UpgradeService *in_x0;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  ostream *poVar6;
  int extraout_w1;
  long extraout_x1;
  stringstream asStack_20c0 [16];
  ostream aoStack_20b0 [376];
  undefined8 local_1f38;
  undefined8 local_1f30;
  string asStack_1f28 [32];
  string asStack_1f08 [32];
  string asStack_1ee8 [32];
  string asStack_1ec8 [32];
  string asStack_1ea8 [32];
  uniform_int_distribution<int> auStack_1e88 [8];
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  amStack_1e80 [2504];
  random_device arStack_14b8 [5000];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  allocator aaStack_108 [8];
  allocator aaStack_100 [8];
  undefined8 local_f8;
  string asStack_f0 [32];
  string asStack_d0 [32];
  string asStack_b0 [32];
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [32];
  __cxx11 *local_10;
  uint local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 002736ec to 002736ef has its CatchHandler @ 00273ac0 */
  std::__cxx11::string::string(asStack_130,"default",aaStack_110);
                    /* try { // try from 002736fc to 002736ff has its CatchHandler @ 00273aac */
  std::random_device::random_device(arStack_14b8,asStack_130);
  std::__cxx11::string::~string(asStack_130);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
                    /* try { // try from 0027371c to 0027374b has its CatchHandler @ 00273be0 */
  uVar2 = std::random_device::operator()(arStack_14b8);
  std::
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  ::mersenne_twister_engine(amStack_1e80,uVar2 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_1e88,1,1000000);
  local_4 = std::uniform_int_distribution<int>::operator()
                      (auStack_1e88,(mersenne_twister_engine *)amStack_1e80);
  std::allocator<char>::allocator();
                    /* try { // try from 00273770 to 00273773 has its CatchHandler @ 00273ad8 */
  std::__cxx11::string::string(asStack_1ea8,"961043061586093",aaStack_108);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_108);
  std::allocator<char>::allocator();
                    /* try { // try from 002737a0 to 002737a3 has its CatchHandler @ 00273aec */
  std::__cxx11::string::string(asStack_1ec8,"ZEEHO",aaStack_100);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
                    /* try { // try from 002737c4 to 00273817 has its CatchHandler @ 00273bc8 */
  getTboxNumbeAndBrand(in_x0,asStack_1ea8,asStack_1ec8);
  uVar3 = std::__cxx11::string::c_str(asStack_1ea8);
  uVar4 = std::__cxx11::string::c_str(asStack_1ec8);
  _mmi_vlog(6,"mmi_upgrade",0x56,"Using IMEI as tboxNumber: %s, brand: %s",uVar3,uVar4);
  mmi::utils::HttpClientUtil::getAk_abi_cxx11_();
                    /* try { // try from 00273820 to 00273823 has its CatchHandler @ 00273bb8 */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
  plVar5 = (long *)std::
                   __shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::system::ISystemManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(in_x0 + 0x118));
                    /* try { // try from 0027384c to 0027384f has its CatchHandler @ 00273ba8 */
  (**(code **)(*plVar5 + 0x90))(asStack_1f28,plVar5);
  local_1f30 = std::chrono::_V2::system_clock::now();
  local_1f38 = std::chrono::
               time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
               ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                   *)&local_1f30);
                    /* try { // try from 00273868 to 00273897 has its CatchHandler @ 00273b98 */
  local_f8 = std::chrono::
             duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                       ((duration *)&local_1f38);
  local_10 = (__cxx11 *)
             std::chrono::duration<long,std::ratio<1l,1000l>>::count
                       ((duration<long,std::ratio<1l,1000l>> *)&local_f8);
  uVar1 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_20c0,uVar1);
                    /* try { // try from 002738a8 to 002738bf has its CatchHandler @ 00273b88 */
  poVar6 = std::operator<<(aoStack_20b0,"accessKeyId=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1ee8);
                    /* try { // try from 002738cc to 002738ff has its CatchHandler @ 00273b78 */
  poVar6 = std::operator<<(poVar6,asStack_f0);
  poVar6 = std::operator<<(poVar6,"&brand=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1ec8);
                    /* try { // try from 00273910 to 00273943 has its CatchHandler @ 00273b64 */
  poVar6 = std::operator<<(poVar6,asStack_d0);
  poVar6 = std::operator<<(poVar6,"&deviceName=");
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1ea8);
                    /* try { // try from 00273954 to 00273987 has its CatchHandler @ 00273b50 */
  poVar6 = std::operator<<(poVar6,asStack_b0);
  poVar6 = std::operator<<(poVar6,"&signatureNonce=");
  std::__cxx11::to_string((__cxx11 *)(ulong)local_4,extraout_w1);
                    /* try { // try from 0027399c to 0027399f has its CatchHandler @ 00273b3c */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_70);
                    /* try { // try from 002739b0 to 002739e3 has its CatchHandler @ 00273b28 */
  poVar6 = std::operator<<(poVar6,asStack_90);
  poVar6 = std::operator<<(poVar6,"&timestamp=");
  std::__cxx11::to_string(local_10,extraout_x1);
                    /* try { // try from 002739f8 to 002739fb has its CatchHandler @ 00273b14 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_30);
                    /* try { // try from 00273a0c to 00273a0f has its CatchHandler @ 00273b00 */
  std::operator<<(poVar6,asStack_50);
  std::__cxx11::string::~string(asStack_50);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_90);
  std::__cxx11::string::~string(asStack_70);
  std::__cxx11::string::~string(asStack_b0);
  std::__cxx11::string::~string(asStack_d0);
  std::__cxx11::string::~string(asStack_f0);
                    /* try { // try from 00273a68 to 00273a6b has its CatchHandler @ 00273b88 */
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_20c0);
  std::__cxx11::string::~string(asStack_1f28);
  std::__cxx11::string::~string(asStack_1f08);
  std::__cxx11::string::~string(asStack_1ee8);
  std::__cxx11::string::~string(asStack_1ec8);
  std::__cxx11::string::~string(asStack_1ea8);
  std::random_device::~random_device(arStack_14b8);
  return;
}

