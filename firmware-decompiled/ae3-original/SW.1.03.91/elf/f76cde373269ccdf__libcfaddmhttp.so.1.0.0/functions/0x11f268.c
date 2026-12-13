// 功能：ADDMHttp：创建 UploadUrl。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::createUploadUrl
// address: 0x11f268
// body: available
// range: 0x11f268-0x11f97f inclusive
// range: 0x11fbb8-0x11fbd3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::createUploadUrl(int, int, std::vector<unsigned char,
   std::allocator<unsigned char> > const&, std::__cxx11::string const&) */

void mmi::upgrade::ADDMHttp::createUploadUrl
               (int param_1,int param_2,vector *param_3,string *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  ulong uVar4;
  string *psVar5;
  __cxx11 *this;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  type *ptVar9;
  type *ptVar10;
  type *ptVar11;
  string *in_x4;
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
  *in_x8;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this_00;
  undefined1 auVar12 [16];
  pair apStack_2e80 [64];
  ostringstream aoStack_2e40 [376];
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  auStack_2cc8 [56];
  string asStack_2c90 [32];
  string asStack_2c70 [32];
  string asStack_2c50 [32];
  char local_2c30 [24];
  uniform_int_distribution<int> auStack_2c18 [8];
  mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
  amStack_2c10 [5000];
  random_device arStack_1888 [5000];
  string asStack_500 [32];
  undefined8 local_4e0;
  undefined8 local_4d8;
  stringstream asStack_4d0 [16];
  ostream aoStack_4c0 [376];
  string asStack_348 [32];
  string asStack_328 [32];
  string asStack_308 [32];
  string asStack_2e8 [32];
  undefined8 local_2c8;
  string asStack_2c0 [32];
  string asStack_2a0 [32];
  allocator aaStack_280 [8];
  string asStack_278 [32];
  allocator aaStack_258 [8];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_250 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_210 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1d0 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_190 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_150 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_110 [8];
  undefined1 auStack_108 [8];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  string asStack_d0 [32];
  allocator aaStack_b0 [8];
  string asStack_a8 [32];
  string asStack_88 [32];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  string asStack_40 [32];
  type *local_20;
  type *local_18;
  __cxx11 *local_10;
  int local_4;
  
  uVar1 = std::operator|(0x10,8);
  std::__cxx11::stringstream::stringstream(asStack_4d0,uVar1);
                    /* try { // try from 0011f2c8 to 0011f2e3 has its CatchHandler @ 0011fba0 */
  poVar3 = std::operator<<(aoStack_4c0,"currentPatchIndex=");
  std::__cxx11::to_string((int)param_3);
                    /* try { // try from 0011f2f8 to 0011f2fb has its CatchHandler @ 0011f9bc */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_328);
                    /* try { // try from 0011f30c to 0011f33f has its CatchHandler @ 0011f9a8 */
  poVar3 = std::operator<<(poVar3,asStack_348);
  poVar3 = std::operator<<(poVar3,"&totalPatchLength=");
  std::__cxx11::to_string(param_2);
                    /* try { // try from 0011f354 to 0011f357 has its CatchHandler @ 0011f994 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2e8);
                    /* try { // try from 0011f368 to 0011f36b has its CatchHandler @ 0011f980 */
  std::operator<<(poVar3,asStack_308);
  std::__cxx11::string::~string(asStack_308);
  std::__cxx11::string::~string(asStack_2e8);
  std::__cxx11::string::~string(asStack_348);
  std::__cxx11::string::~string(asStack_328);
  local_4d8 = std::chrono::_V2::system_clock::now();
  local_4e0 = std::chrono::
              time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
              ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                  *)&local_4d8);
                    /* try { // try from 0011f3bc to 0011f3e7 has its CatchHandler @ 0011fba0 */
  local_2c8 = std::chrono::
              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                        ((duration *)&local_4e0);
  auVar12 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                      ((duration<long,std::ratio<1l,1000l>> *)&local_2c8);
  local_10 = auVar12._0_8_;
  std::__cxx11::to_string(local_10,auVar12._8_8_);
                    /* try { // try from 0011f3fc to 0011f3ff has its CatchHandler @ 0011f9d0 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_2c0);
  std::__cxx11::string::~string(asStack_2c0);
  std::allocator<char>::allocator();
                    /* try { // try from 0011f430 to 0011f433 has its CatchHandler @ 0011f9f8 */
  std::__cxx11::string::string(asStack_2a0,"default",aaStack_280);
                    /* try { // try from 0011f444 to 0011f447 has its CatchHandler @ 0011f9e4 */
  std::random_device::random_device(arStack_1888,asStack_2a0);
  std::__cxx11::string::~string(asStack_2a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_280);
                    /* try { // try from 0011f468 to 0011f487 has its CatchHandler @ 0011fb80 */
  uVar4 = std::random_device::operator()(arStack_1888);
  std::
  mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
  ::mersenne_twister_engine(amStack_2c10,uVar4 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_2c18,0,0xf);
  builtin_strncpy(local_2c30,"0123456789abcdef",0x11);
  std::__cxx11::string::string(asStack_2c50);
  for (local_4 = 0; local_4 < 0x20; local_4 = local_4 + 1) {
                    /* try { // try from 0011f4c8 to 0011f503 has its CatchHandler @ 0011fb70 */
    iVar2 = std::uniform_int_distribution<int>::operator()
                      (auStack_2c18,(mersenne_twister_engine *)amStack_2c10);
    std::__cxx11::string::operator+=(asStack_2c50,local_2c30[iVar2]);
  }
  std::__cxx11::stringstream::str();
  std::allocator<char>::allocator();
                    /* try { // try from 0011f528 to 0011f52b has its CatchHandler @ 0011fa20 */
  std::__cxx11::string::string(asStack_278,"a3f5e7d9c1b2a4c6e8f0d2b4a6c8e0f2d4b6a8c0",aaStack_258);
                    /* try { // try from 0011f540 to 0011f543 has its CatchHandler @ 0011fa0c */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_278,asStack_2c70);
  std::__cxx11::string::~string(asStack_278);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_258);
                    /* try { // try from 0011f574 to 0011f5ef has its CatchHandler @ 0011fb58 */
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[12],char_const(&)[9],true>(apStack_250,"accessKeyId","Wp2Nk8Lm");
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[10],std::__cxx11::string&,true>(apStack_210,"signature",asStack_2c90);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[15],std::__cxx11::string&,true>(apStack_1d0,"signatureNonce",asStack_2c50);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[10],std::__cxx11::string&,true>(apStack_190,"timestamp",asStack_500);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[11],char_const(&)[21],true>(apStack_150,"User-Agent","HTTP-Upload-ADDM/1.0");
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 0011f640 to 0011f643 has its CatchHandler @ 0011fa34 */
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_2cc8,apStack_250,5,0,apStack_110,auStack_108,aaStack_100);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator
            (aaStack_100);
  this_00 = apStack_110;
  while (this_00 != apStack_250) {
    this_00 = this_00 + -0x40;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this_00);
  }
                    /* try { // try from 0011f684 to 0011f687 has its CatchHandler @ 0011fb48 */
  std::__cxx11::ostringstream::ostringstream(aoStack_2e40,0x10);
                    /* try { // try from 0011f694 to 0011f6f3 has its CatchHandler @ 0011fb38 */
  poVar3 = std::operator<<((ostream *)aoStack_2e40,"https://");
  poVar3 = std::operator<<(poVar3,"192.168.43.1");
  poVar3 = std::operator<<(poVar3,"/v1.0/dashcam/updatePackage");
  poVar3 = std::operator<<(poVar3,"?");
  std::operator<<(poVar3,asStack_2c70);
  std::allocator<char>::allocator();
                    /* try { // try from 0011f718 to 0011f71b has its CatchHandler @ 0011fa90 */
  std::__cxx11::string::string(asStack_f8,"file",aaStack_d8);
                    /* try { // try from 0011f734 to 0011f737 has its CatchHandler @ 0011fa7c */
  mmi::utils::HttpClientUtil::buildMultipartData(asStack_f8,(vector *)param_4,in_x4);
  std::__cxx11::string::~string(asStack_f8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  local_18 = std::get<0ul,std::__cxx11::string,std::__cxx11::string>(apStack_2e80);
  local_20 = std::get<1ul,std::__cxx11::string,std::__cxx11::string>(apStack_2e80);
  std::allocator<char>::allocator();
                    /* try { // try from 0011f78c to 0011f78f has its CatchHandler @ 0011fab8 */
  std::__cxx11::string::string(asStack_d0,"Content-Type",aaStack_b0);
                    /* try { // try from 0011f79c to 0011f7a7 has its CatchHandler @ 0011faa4 */
  psVar5 = (string *)
           std::
           unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](auStack_2cc8,asStack_d0);
  std::__cxx11::string::operator=(psVar5,(string *)local_20);
  std::__cxx11::string::~string(asStack_d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  this = (__cxx11 *)std::__cxx11::string::size((string *)local_18);
                    /* try { // try from 0011f7dc to 0011f7df has its CatchHandler @ 0011fb28 */
  std::__cxx11::to_string(this,(ulong)this);
  std::allocator<char>::allocator();
                    /* try { // try from 0011f804 to 0011f807 has its CatchHandler @ 0011fae0 */
  std::__cxx11::string::string(asStack_88,"Content-Length",aaStack_68);
                    /* try { // try from 0011f814 to 0011f817 has its CatchHandler @ 0011facc */
  psVar5 = (string *)
           std::
           unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           ::operator[](auStack_2cc8,asStack_88);
  std::__cxx11::string::operator=(psVar5,asStack_a8);
  std::__cxx11::string::~string(asStack_88);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
  std::__cxx11::string::~string(asStack_a8);
                    /* try { // try from 0011f864 to 0011f867 has its CatchHandler @ 0011fb28 */
  std::__cxx11::ostringstream::str();
  uVar6 = std::__cxx11::string::c_str(asStack_60);
  uVar7 = std::__cxx11::string::c_str(asStack_2c70);
  uVar8 = std::__cxx11::string::c_str(asStack_2c90);
                    /* try { // try from 0011f8bc to 0011f8bf has its CatchHandler @ 0011fb00 */
  _mmi_vlog(6,"ADDMHttp",0x3c,"URL:%s, stringToSign: %s, signature:%s,",uVar6,uVar7,uVar8);
  std::__cxx11::string::~string(asStack_60);
                    /* try { // try from 0011f8dc to 0011f8df has its CatchHandler @ 0011fb28 */
  std::__cxx11::ostringstream::str();
  ptVar9 = std::move<std::__cxx11::string>(asStack_40);
  ptVar10 = std::
            move<std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                      ((unordered_map *)auStack_2cc8);
  ptVar11 = std::move<std::__cxx11::string&>((string *)local_18);
                    /* try { // try from 0011f914 to 0011f917 has its CatchHandler @ 0011fb14 */
  std::
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string>
  ::
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::__cxx11::string,true>
            (in_x8,(string *)ptVar9,(unordered_map *)ptVar10,(string *)ptVar11);
  std::__cxx11::string::~string(asStack_40);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)apStack_2e80);
  std::__cxx11::ostringstream::~ostringstream(aoStack_2e40);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~unordered_map(auStack_2cc8);
  std::__cxx11::string::~string(asStack_2c90);
  std::__cxx11::string::~string(asStack_2c70);
  std::__cxx11::string::~string(asStack_2c50);
  std::random_device::~random_device(arStack_1888);
  std::__cxx11::string::~string(asStack_500);
  std::__cxx11::stringstream::~stringstream(asStack_4d0);
  return;
}

