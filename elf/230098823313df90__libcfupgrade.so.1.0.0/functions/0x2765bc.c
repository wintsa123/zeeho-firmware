// 功能：UpgradeService：发送 RequestForUpgrade。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::sendRequestForUpgrade
// address: 0x2765bc
// body: available
// range: 0x2765bc-0x276cef inclusive
// range: 0x276f64-0x276f77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::sendRequestForUpgrade(std::__cxx11::string&, unsigned int&,
   unsigned int&, long&) */

undefined1 __thiscall
mmi::upgrade::UpgradeService::sendRequestForUpgrade
          (UpgradeService *this,string *param_1,uint *param_2,uint *param_3,long *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  ostream *poVar4;
  Value *pVVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int extraout_w1;
  long extraout_x1;
  string asStack_2308 [32];
  StreamWriterBuilder aSStack_22e8 [48];
  Value aVStack_22b8 [40];
  string asStack_2290 [32];
  string asStack_2270 [32];
  stringstream asStack_2250 [16];
  ostream aoStack_2240 [376];
  string asStack_20c8 [32];
  string asStack_20a8 [32];
  string asStack_2088 [32];
  string asStack_2068 [32];
  string asStack_2048 [32];
  undefined8 local_2028;
  undefined8 local_2020;
  string asStack_2018 [32];
  string asStack_1ff8 [32];
  uniform_int_distribution<int> auStack_1fd8 [8];
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  amStack_1fd0 [2504];
  random_device arStack_1608 [5000];
  string asStack_280 [32];
  string asStack_260 [32];
  allocator aaStack_240 [8];
  allocator aaStack_238 [8];
  string asStack_230 [32];
  allocator aaStack_210 [8];
  undefined8 local_208;
  string asStack_200 [32];
  string asStack_1e0 [32];
  Value aVStack_1c0 [40];
  Value aVStack_198 [40];
  Value aVStack_170 [40];
  Value aVStack_148 [40];
  Value aVStack_120 [40];
  Value aVStack_f8 [40];
  Value aVStack_d0 [40];
  string asStack_a8 [32];
  allocator aaStack_88 [8];
  Value aVStack_80 [40];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  string asStack_30 [32];
  __cxx11 *local_10;
  uint local_4;
  
  std::allocator<char>::allocator();
                    /* try { // try from 00276608 to 0027660b has its CatchHandler @ 00276cf0 */
  std::__cxx11::string::string(asStack_260,"961043061586093",aaStack_240);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
  std::allocator<char>::allocator();
                    /* try { // try from 0027663c to 0027663f has its CatchHandler @ 00276d08 */
  std::__cxx11::string::string(asStack_280,"ZEEHO",aaStack_238);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_238);
                    /* try { // try from 00276668 to 0027666b has its CatchHandler @ 00276f40 */
  getTboxNumbeAndBrand(this,asStack_260,asStack_280);
  std::allocator<char>::allocator();
                    /* try { // try from 00276690 to 00276693 has its CatchHandler @ 00276d30 */
  std::__cxx11::string::string(asStack_230,"default",aaStack_210);
                    /* try { // try from 002766a0 to 002766a3 has its CatchHandler @ 00276d1c */
  std::random_device::random_device(arStack_1608,asStack_230);
  std::__cxx11::string::~string(asStack_230);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_210);
                    /* try { // try from 002766c0 to 002766ff has its CatchHandler @ 00276f30 */
  uVar3 = std::random_device::operator()(arStack_1608);
  std::
  mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
  ::mersenne_twister_engine(amStack_1fd0,uVar3 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_1fd8,1,1000000);
  local_4 = std::uniform_int_distribution<int>::operator()
                      (auStack_1fd8,(mersenne_twister_engine *)amStack_1fd0);
  mmi::utils::HttpClientUtil::getAk_abi_cxx11_();
                    /* try { // try from 00276708 to 0027670b has its CatchHandler @ 00276f20 */
  mmi::utils::HttpClientUtil::getSk_abi_cxx11_();
  local_2020 = std::chrono::_V2::system_clock::now();
  local_2028 = std::chrono::
               time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
               ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                   *)&local_2020);
                    /* try { // try from 00276724 to 0027674b has its CatchHandler @ 00276f10 */
  local_208 = std::chrono::
              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                        ((duration *)&local_2028);
  local_10 = (__cxx11 *)
             std::chrono::duration<long,std::ratio<1l,1000l>>::count
                       ((duration<long,std::ratio<1l,1000l>> *)&local_208);
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1ff8);
                    /* try { // try from 0027675c to 0027675f has its CatchHandler @ 00276f00 */
  std::__cxx11::to_string(local_10,extraout_x1);
                    /* try { // try from 00276770 to 00276773 has its CatchHandler @ 00276d44 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_200);
  std::__cxx11::string::~string(asStack_200);
                    /* try { // try from 00276790 to 00276793 has its CatchHandler @ 00276ef0 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_260);
                    /* try { // try from 002767a4 to 002767a7 has its CatchHandler @ 00276ee0 */
  std::__cxx11::to_string((__cxx11 *)(ulong)local_4,extraout_w1);
                    /* try { // try from 002767b8 to 002767bb has its CatchHandler @ 00276d58 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_1e0);
  std::__cxx11::string::~string(asStack_1e0);
                    /* try { // try from 002767d8 to 002767db has its CatchHandler @ 00276ed0 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_280);
  uVar2 = std::operator|(0x10,8);
                    /* try { // try from 002767f0 to 002767f3 has its CatchHandler @ 00276ec0 */
  std::__cxx11::stringstream::stringstream(asStack_2250,uVar2);
                    /* try { // try from 00276804 to 002768db has its CatchHandler @ 00276eb0 */
  poVar4 = std::operator<<(aoStack_2240,"accessKeyId=");
  poVar4 = std::operator<<(poVar4,asStack_2048);
  poVar4 = std::operator<<(poVar4,"&brand=");
  poVar4 = std::operator<<(poVar4,asStack_20c8);
  poVar4 = std::operator<<(poVar4,"&deviceName=");
  poVar4 = std::operator<<(poVar4,asStack_2088);
  poVar4 = std::operator<<(poVar4,"&signatureNonce=");
  poVar4 = std::operator<<(poVar4,asStack_20a8);
  poVar4 = std::operator<<(poVar4,"&timestamp=");
  std::operator<<(poVar4,asStack_2068);
  std::__cxx11::stringstream::str();
                    /* try { // try from 002768ec to 002768ef has its CatchHandler @ 00276ea0 */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_2018,asStack_2270);
                    /* try { // try from 002768f8 to 002768fb has its CatchHandler @ 00276e90 */
  Json::Value::Value(aVStack_22b8,0);
                    /* try { // try from 00276908 to 0027690b has its CatchHandler @ 00276e80 */
  Json::Value::Value(aVStack_1c0,asStack_2048);
                    /* try { // try from 00276918 to 00276933 has its CatchHandler @ 00276d6c */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_22b8);
  Json::Value::operator=(pVVar5,aVStack_1c0);
  Json::Value::~Value(aVStack_1c0);
                    /* try { // try from 0027694c to 0027694f has its CatchHandler @ 00276e80 */
  Json::Value::Value(aVStack_198,asStack_20c8);
                    /* try { // try from 0027695c to 00276977 has its CatchHandler @ 00276d80 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_22b8);
  Json::Value::operator=(pVVar5,aVStack_198);
  Json::Value::~Value(aVStack_198);
                    /* try { // try from 00276990 to 00276993 has its CatchHandler @ 00276e80 */
  Json::Value::Value(aVStack_170,asStack_2088);
                    /* try { // try from 002769a0 to 002769bb has its CatchHandler @ 00276d94 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_22b8);
  Json::Value::operator=(pVVar5,aVStack_170);
  Json::Value::~Value(aVStack_170);
                    /* try { // try from 002769d4 to 002769d7 has its CatchHandler @ 00276e80 */
  Json::Value::Value(aVStack_148,asStack_20a8);
                    /* try { // try from 002769e4 to 002769ff has its CatchHandler @ 00276da8 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_22b8);
  Json::Value::operator=(pVVar5,aVStack_148);
  Json::Value::~Value(aVStack_148);
                    /* try { // try from 00276a18 to 00276a1b has its CatchHandler @ 00276e80 */
  Json::Value::Value(aVStack_120,asStack_2068);
                    /* try { // try from 00276a28 to 00276a43 has its CatchHandler @ 00276dbc */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_22b8);
  Json::Value::operator=(pVVar5,aVStack_120);
  Json::Value::~Value(aVStack_120);
                    /* try { // try from 00276a5c to 00276a5f has its CatchHandler @ 00276e80 */
  Json::Value::Value(aVStack_f8,asStack_2290);
                    /* try { // try from 00276a6c to 00276a87 has its CatchHandler @ 00276dd0 */
  pVVar5 = (Value *)Json::Value::operator[]((char *)aVStack_22b8);
  Json::Value::operator=(pVVar5,aVStack_f8);
  Json::Value::~Value(aVStack_f8);
                    /* try { // try from 00276a98 to 00276a9b has its CatchHandler @ 00276e80 */
  Json::StreamWriterBuilder::StreamWriterBuilder(aSStack_22e8);
                    /* try { // try from 00276aac to 00276aaf has its CatchHandler @ 00276e70 */
  Json::Value::Value(aVStack_d0,"  ");
  std::allocator<char>::allocator();
                    /* try { // try from 00276ad4 to 00276ad7 has its CatchHandler @ 00276df8 */
  std::__cxx11::string::string(asStack_a8,"indentation",aaStack_88);
                    /* try { // try from 00276ae4 to 00276aff has its CatchHandler @ 00276de4 */
  pVVar5 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_22e8,asStack_a8);
  Json::Value::operator=(pVVar5,aVStack_d0);
  std::__cxx11::string::~string(asStack_a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  Json::Value::~Value(aVStack_d0);
                    /* try { // try from 00276b30 to 00276b33 has its CatchHandler @ 00276e70 */
  Json::Value::Value(aVStack_80,true);
  std::allocator<char>::allocator();
                    /* try { // try from 00276b58 to 00276b5b has its CatchHandler @ 00276e2c */
  std::__cxx11::string::string(asStack_58,"useEmptyStringForNull",aaStack_38);
                    /* try { // try from 00276b68 to 00276b83 has its CatchHandler @ 00276e18 */
  pVVar5 = (Value *)Json::StreamWriterBuilder::operator[](aSStack_22e8,asStack_58);
  Json::Value::operator=(pVVar5,aVStack_80);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  Json::Value::~Value(aVStack_80);
                    /* try { // try from 00276bb8 to 00276bbb has its CatchHandler @ 00276e70 */
  Json::writeString_abi_cxx11_((Factory *)aSStack_22e8,aVStack_22b8);
  uVar6 = std::__cxx11::string::c_str(asStack_2270);
  uVar7 = std::__cxx11::string::c_str(asStack_2290);
  uVar8 = std::__cxx11::string::c_str(asStack_2308);
                    /* try { // try from 00276c0c to 00276c23 has its CatchHandler @ 00276e60 */
  _mmi_vlog(6,"mmi_upgrade",0x263,"sendRequestForUpgrade: stringToSign=%s, signature=%s, body=%s",
            uVar6,uVar7,uVar8);
  getUpgradeQueryUrl_abi_cxx11_();
                    /* try { // try from 00276c4c to 00276c4f has its CatchHandler @ 00276e4c */
  uVar1 = httpPostInfo(this,asStack_30,asStack_2308,param_1,param_2,param_3,param_4);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::string::~string(asStack_2308);
  Json::StreamWriterBuilder::~StreamWriterBuilder(aSStack_22e8);
  Json::Value::~Value(aVStack_22b8);
  std::__cxx11::string::~string(asStack_2290);
  std::__cxx11::string::~string(asStack_2270);
  std::__cxx11::stringstream::~stringstream(asStack_2250);
  std::__cxx11::string::~string(asStack_20c8);
  std::__cxx11::string::~string(asStack_20a8);
  std::__cxx11::string::~string(asStack_2088);
  std::__cxx11::string::~string(asStack_2068);
  std::__cxx11::string::~string(asStack_2048);
  std::__cxx11::string::~string(asStack_2018);
  std::__cxx11::string::~string(asStack_1ff8);
  std::random_device::~random_device(arStack_1608);
  std::__cxx11::string::~string(asStack_280);
  std::__cxx11::string::~string(asStack_260);
  return uVar1;
}

