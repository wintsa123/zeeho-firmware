// 功能：ADDMHttp：创建 UpgradeUrl。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::createUpgradeUrl
// address: 0x120140
// body: available
// range: 0x120140-0x1205d3 inclusive
// range: 0x120730-0x12074b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::createUpgradeUrl(std::__cxx11::string const&, std::__cxx11::string
   const&) */

void mmi::upgrade::ADDMHttp::createUpgradeUrl(string *param_1,string *param_2)

{
  int iVar1;
  ulong uVar2;
  ostream *poVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  type *ptVar7;
  type *ptVar8;
  string *in_x2;
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  *in_x8;
  pair<std::__cxx11::string_const,std::__cxx11::string> *this;
  undefined1 auVar9 [16];
  ostringstream aoStack_2bd8 [376];
  unordered_map auStack_2a60 [56];
  string asStack_2a28 [32];
  string asStack_2a08 [32];
  char local_29e8 [24];
  uniform_int_distribution<int> auStack_29d0 [8];
  mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
  amStack_29c8 [5000];
  random_device arStack_1640 [5000];
  string asStack_2b8 [32];
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  string asStack_280 [32];
  string asStack_260 [32];
  allocator aaStack_240 [8];
  string asStack_238 [32];
  allocator aaStack_218 [8];
  string asStack_210 [32];
  allocator aaStack_1f0 [8];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1e8 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_1a8 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_168 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_128 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_e8 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_a8 [64];
  pair<std::__cxx11::string_const,std::__cxx11::string> apStack_68 [8];
  undefined1 auStack_60 [8];
  allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> aaStack_58 [8];
  string asStack_50 [32];
  string asStack_30 [32];
  __cxx11 *local_10;
  int local_4;
  
  local_290 = std::chrono::_V2::system_clock::now();
  local_298 = std::chrono::
              time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
              ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                                  *)&local_290);
  local_288 = std::chrono::
              duration_cast<std::chrono::duration<long,std::ratio<1l,1000l>>,long,std::ratio<1l,1000000000l>>
                        ((duration *)&local_298);
  auVar9 = std::chrono::duration<long,std::ratio<1l,1000l>>::count
                     ((duration<long,std::ratio<1l,1000l>> *)&local_288);
  local_10 = auVar9._0_8_;
  std::__cxx11::to_string(local_10,auVar9._8_8_);
                    /* try { // try from 001201c8 to 001201cb has its CatchHandler @ 001205d4 */
  mmi::utils::SignatureUtil::urlEncodeRFC3986(asStack_280);
  std::__cxx11::string::~string(asStack_280);
  std::allocator<char>::allocator();
                    /* try { // try from 001201fc to 001201ff has its CatchHandler @ 00120600 */
  std::__cxx11::string::string(asStack_260,"default",aaStack_240);
                    /* try { // try from 00120210 to 00120213 has its CatchHandler @ 001205ec */
  std::random_device::random_device(arStack_1640,asStack_260);
  std::__cxx11::string::~string(asStack_260);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_240);
                    /* try { // try from 00120234 to 00120253 has its CatchHandler @ 0012070c */
  uVar2 = std::random_device::operator()(arStack_1640);
  std::
  mersenne_twister_engine<unsigned_long,32ul,624ul,397ul,31ul,2567483615ul,11ul,4294967295ul,7ul,2636928640ul,15ul,4022730752ul,18ul,1812433253ul>
  ::mersenne_twister_engine(amStack_29c8,uVar2 & 0xffffffff);
  std::uniform_int_distribution<int>::uniform_int_distribution(auStack_29d0,0,0xf);
  builtin_strncpy(local_29e8,"0123456789abcdef",0x11);
  std::__cxx11::string::string(asStack_2a08);
  for (local_4 = 0; local_4 < 0x20; local_4 = local_4 + 1) {
                    /* try { // try from 00120294 to 001202ab has its CatchHandler @ 001206fc */
    iVar1 = std::uniform_int_distribution<int>::operator()
                      (auStack_29d0,(mersenne_twister_engine *)amStack_29c8);
    std::__cxx11::string::operator+=(asStack_2a08,local_29e8[iVar1]);
  }
  std::allocator<char>::allocator();
                    /* try { // try from 001202e0 to 001202e3 has its CatchHandler @ 00120648 */
  std::__cxx11::string::string(asStack_238,"a3f5e7d9c1b2a4c6e8f0d2b4a6c8e0f2d4b6a8c0",aaStack_218);
  std::allocator<char>::allocator();
                    /* try { // try from 00120308 to 0012030b has its CatchHandler @ 00120628 */
  std::__cxx11::string::string(asStack_210,"",aaStack_1f0);
                    /* try { // try from 00120324 to 00120327 has its CatchHandler @ 00120614 */
  mmi::utils::SignatureUtil::hmaSha1Base64(asStack_238,asStack_210);
  std::__cxx11::string::~string(asStack_210);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1f0);
  std::__cxx11::string::~string(asStack_238);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
                    /* try { // try from 00120370 to 0012040b has its CatchHandler @ 001206ec */
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[12],char_const(&)[9],true>(apStack_1e8,"accessKeyId","Wp2Nk8Lm");
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[10],std::__cxx11::string&,true>(apStack_1a8,"signature",asStack_2a28);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[15],std::__cxx11::string&,true>(apStack_168,"signatureNonce",asStack_2a08);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[10],std::__cxx11::string&,true>(apStack_128,"timestamp",asStack_2b8);
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[11],char_const(&)[22],true>(apStack_e8,"User-Agent","HTTP-Upgrade-ADDM/1.0");
  std::pair<std::__cxx11::string_const,std::__cxx11::string>::
  pair<char_const(&)[13],char_const(&)[17],true>(apStack_a8,"Content-Type","application/json");
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 0012045c to 0012045f has its CatchHandler @ 0012065c */
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::unordered_map(auStack_2a60,apStack_1e8,6,0,apStack_68,auStack_60,aaStack_58);
  std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::~allocator(aaStack_58)
  ;
  this = apStack_68;
  while (this != apStack_1e8) {
    this = this + -0x40;
    std::pair<std::__cxx11::string_const,std::__cxx11::string>::~pair(this);
  }
                    /* try { // try from 001204a0 to 001204a3 has its CatchHandler @ 001206dc */
  std::__cxx11::ostringstream::ostringstream(aoStack_2bd8,0x10);
                    /* try { // try from 001204b0 to 001204f7 has its CatchHandler @ 001206cc */
  poVar3 = std::operator<<((ostream *)aoStack_2bd8,"https://");
  pcVar4 = (char *)std::__cxx11::string::c_str(param_2);
  poVar3 = std::operator<<(poVar3,pcVar4);
  pcVar4 = (char *)std::__cxx11::string::c_str(in_x2);
  std::operator<<(poVar3,pcVar4);
  std::__cxx11::ostringstream::str();
  uVar5 = std::__cxx11::string::c_str(asStack_50);
  uVar6 = std::__cxx11::string::c_str(asStack_2a28);
                    /* try { // try from 0012053c to 0012053f has its CatchHandler @ 001206a4 */
  _mmi_vlog(6,"ADDMHttp",0xa0,"URL:%s, signature:%s,",uVar5,uVar6);
  std::__cxx11::string::~string(asStack_50);
                    /* try { // try from 0012055c to 0012055f has its CatchHandler @ 001206cc */
  std::__cxx11::ostringstream::str();
  ptVar7 = std::move<std::__cxx11::string>(asStack_30);
  ptVar8 = std::
           move<std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     (auStack_2a60);
                    /* try { // try from 00120584 to 00120587 has its CatchHandler @ 001206b8 */
  std::
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
  ::
  tuple<std::__cxx11::string,std::unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,true>
            (in_x8,(string *)ptVar7,(unordered_map *)ptVar8);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::ostringstream::~ostringstream(aoStack_2bd8);
  std::
  unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~unordered_map((unordered_map<std::__cxx11::string,std::__cxx11::string,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)auStack_2a60);
  std::__cxx11::string::~string(asStack_2a28);
  std::__cxx11::string::~string(asStack_2a08);
  std::random_device::~random_device(arStack_1640);
  std::__cxx11::string::~string(asStack_2b8);
  return;
}

