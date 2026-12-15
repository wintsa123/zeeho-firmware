// 功能：WeatherManagerService：解析 Weather。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::parseWeather
// address: 0x19c1ac
// body: available
// range: 0x19c1ac-0x19c72b inclusive
// range: 0x19c7ec-0x19c7ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::parseWeather(std::__cxx11::string const&,
   mmi::weather::WeatherInfo&) */

undefined8 mmi::weather::WeatherManagerService::parseWeather(string *param_1,WeatherInfo *param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  Value *pVVar6;
  CharReader *pCVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  undefined8 *local_1f0;
  undefined8 *local_1e8;
  undefined8 local_1e0;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_1d8 [8];
  string asStack_1d0 [32];
  Value aVStack_1b0 [40];
  CharReaderBuilder aCStack_188 [48];
  Value aVStack_158 [40];
  string asStack_130 [32];
  allocator aaStack_110 [8];
  string asStack_108 [32];
  string asStack_e8 [32];
  string asStack_c8 [32];
  string asStack_a8 [32];
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  undefined8 local_8;
  
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_188);
                    /* try { // try from 0019c1d8 to 0019c1db has its CatchHandler @ 0019c7d8 */
  Json::Value::Value(aVStack_158,false);
  std::allocator<char>::allocator();
                    /* try { // try from 0019c1f4 to 0019c1f7 has its CatchHandler @ 0019c73c */
  std::__cxx11::string::string(asStack_130,"collectComments",aaStack_110);
                    /* try { // try from 0019c200 to 0019c217 has its CatchHandler @ 0019c72c */
  pVVar6 = (Value *)Json::CharReaderBuilder::operator[](aCStack_188,asStack_130);
  Json::Value::operator=(pVVar6,aVStack_158);
  std::__cxx11::string::~string(asStack_130);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
  Json::Value::~Value(aVStack_158);
                    /* try { // try from 0019c238 to 0019c23b has its CatchHandler @ 0019c7d8 */
  Json::Value::Value(aVStack_1b0,0);
  std::__cxx11::string::string(asStack_1d0);
                    /* try { // try from 0019c248 to 0019c24b has its CatchHandler @ 0019c7c0 */
  pCVar7 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_1d8,pCVar7);
  plVar8 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_1d8);
  pcVar12 = *(code **)(*plVar8 + 0x10);
  uVar9 = std::__cxx11::string::c_str(param_1);
  lVar10 = std::__cxx11::string::c_str(param_1);
  lVar11 = std::__cxx11::string::size(param_1);
                    /* try { // try from 0019c2b0 to 0019c2ff has its CatchHandler @ 0019c7b0 */
  cVar3 = (*pcVar12)(plVar8,uVar9,lVar10 + lVar11,aVStack_1b0,asStack_1d0);
  puVar2 = PTR_s_Weather_001fcdb8;
  if (cVar3 != '\x01') {
    uVar9 = std::__cxx11::string::c_str(asStack_1d0);
    _mmi_vlog(3,puVar2,0x291,"parseWeather, JSON parse error: %s",uVar9);
    param_2[0xac] = (WeatherInfo)0x0;
    uVar9 = 0xffffffea;
    goto LAB_0019c704;
  }
  bVar1 = false;
                    /* try { // try from 0019c320 to 0019c36f has its CatchHandler @ 0019c754 */
  cVar3 = Json::Value::isMember((char *)aVStack_1b0);
  if (cVar3 == '\x01') {
    Json::Value::operator[]((char *)aVStack_1b0);
    Json::Value::asString_abi_cxx11_();
    bVar1 = true;
    bVar4 = std::operator!=(asStack_108,"OK");
    if (bVar4) goto LAB_0019c37c;
    bVar4 = false;
  }
  else {
LAB_0019c37c:
    bVar4 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_108);
  }
  puVar2 = PTR_s_Weather_001fcdb8;
  if (bVar4) {
                    /* try { // try from 0019c3b8 to 0019c3cf has its CatchHandler @ 0019c7b0 */
    Json::Value::operator[]((char *)aVStack_1b0);
    Json::Value::asString_abi_cxx11_();
    uVar9 = std::__cxx11::string::c_str(asStack_e8);
                    /* try { // try from 0019c3f8 to 0019c3fb has its CatchHandler @ 0019c770 */
    _mmi_vlog(3,puVar2,0x297,"parseWeather, error: %s",uVar9);
    std::__cxx11::string::~string(asStack_e8);
    param_2[0xac] = (WeatherInfo)0x0;
    uVar9 = 0xfffffffe;
    goto LAB_0019c704;
  }
                    /* try { // try from 0019c420 to 0019c42f has its CatchHandler @ 0019c7b0 */
  local_8 = Json::Value::operator[]((char *)aVStack_1b0);
  cVar3 = Json::Value::isNull();
  if (cVar3 != '\0') {
    param_2[0xac] = (WeatherInfo)0x0;
    uVar9 = 0xfffffffe;
    goto LAB_0019c704;
  }
  param_2[0xac] = (WeatherInfo)0x1;
  local_1e0 = local_8;
  local_1e8 = &local_1e0;
  local_1f0 = &local_1e0;
  bVar1 = false;
                    /* try { // try from 0019c48c to 0019c4c7 has its CatchHandler @ 0019c780 */
  FUN_0019bfd0(asStack_c8,&local_1e0,"temperature");
  bVar4 = std::operator==("",asStack_c8);
  if (bVar4) {
LAB_0019c4e8:
    bVar4 = true;
  }
  else {
    FUN_0019bfd0(asStack_a8,&local_1e0,"weatherDescription");
    bVar1 = true;
    bVar4 = std::operator==("",asStack_a8);
    if (bVar4) goto LAB_0019c4e8;
    bVar4 = false;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_a8);
  }
  std::__cxx11::string::~string(asStack_c8);
  if (bVar4) {
    param_2[0xac] = (WeatherInfo)0x0;
    uVar9 = 0xffffffea;
  }
  else {
                    /* try { // try from 0019c538 to 0019c6f3 has its CatchHandler @ 0019c7b0 */
    uVar5 = FUN_0019c08c(&local_1e8,"forecastDate");
    *(undefined4 *)param_2 = uVar5;
    uVar5 = FUN_0019c08c(&local_1e8,"temperature");
    *(undefined4 *)(param_2 + 4) = uVar5;
    FUN_0019bfd0(asStack_88,&local_1e0,&LAB_001c3ed0);
    std::__cxx11::string::operator=((string *)(param_2 + 8),asStack_88);
    std::__cxx11::string::~string(asStack_88);
    FUN_0019bfd0(asStack_68,&local_1e0,"weatherDescription");
    std::__cxx11::string::operator=((string *)(param_2 + 0x28),asStack_68);
    std::__cxx11::string::~string(asStack_68);
    uVar5 = FUN_0019c08c(&local_1e8,&DAT_001c3ed8);
    *(undefined4 *)(param_2 + 0x48) = uVar5;
    FUN_0019bfd0(asStack_48,&local_1e0,"windDir");
    std::__cxx11::string::operator=((string *)(param_2 + 0x50),asStack_48);
    std::__cxx11::string::~string(asStack_48);
    FUN_0019bfd0(asStack_28,&local_1e0,"windScale");
    std::__cxx11::string::operator=((string *)(param_2 + 0x70),asStack_28);
    std::__cxx11::string::~string(asStack_28);
    uVar5 = FUN_0019c08c(&local_1e8,"windSpeed");
    *(undefined4 *)(param_2 + 0x90) = uVar5;
    uVar5 = FUN_0019c08c(&local_1e8,"humidity");
    *(undefined4 *)(param_2 + 0x94) = uVar5;
    uVar5 = FUN_0019c08c(&local_1e8,"probabilityOfPrecipitation");
    *(undefined4 *)(param_2 + 0x98) = uVar5;
    uVar5 = FUN_0019c118(&local_1f0,"precipitation");
    *(undefined4 *)(param_2 + 0x9c) = uVar5;
    uVar5 = FUN_0019c08c(&local_1e8,"pressure");
    *(undefined4 *)(param_2 + 0xa0) = uVar5;
    uVar5 = FUN_0019c08c(&local_1e8,"cloud");
    *(undefined4 *)(param_2 + 0xa4) = uVar5;
    uVar5 = FUN_0019c08c(&local_1e8,&DAT_001c3f60);
    *(undefined4 *)(param_2 + 0xa8) = uVar5;
    uVar9 = 0;
  }
LAB_0019c704:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_1d8);
  std::__cxx11::string::~string(asStack_1d0);
  Json::Value::~Value(aVStack_1b0);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_188);
  return uVar9;
}

