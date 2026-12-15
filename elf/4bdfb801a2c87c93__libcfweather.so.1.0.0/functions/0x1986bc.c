// 功能：WeatherManagerService：解析 DisasterAlarm。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::parseDisasterAlarm
// address: 0x1986bc
// body: available
// range: 0x1986bc-0x19894b inclusive
// range: 0x1989e4-0x1989f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::parseDisasterAlarm(std::shared_ptr<std::vector<unsigned
   char, std::allocator<unsigned char> > >, mmi::weather::DisasterAlarm*) */

undefined4
mmi::weather::WeatherManagerService::parseDisasterAlarm
          (__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           *param_1,int *param_2)

{
  bool bVar1;
  undefined *puVar2;
  char cVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  Value *pVVar7;
  CharReader *pCVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined4 unaff_w19;
  code *pcVar12;
  string asStack_118 [32];
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_f8 [8];
  string asStack_f0 [32];
  Value aVStack_d0 [40];
  CharReaderBuilder aCStack_a8 [48];
  string asStack_78 [32];
  allocator<char> aaStack_58 [8];
  Value aVStack_50 [40];
  string asStack_28 [32];
  allocator aaStack_8 [4];
  int local_4;
  
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_1);
  uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar4);
  pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(param_1);
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar4);
  std::allocator<char>::allocator();
                    /* try { // try from 00198714 to 00198717 has its CatchHandler @ 0019894c */
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (asStack_78,uVar5,uVar6,aaStack_58);
  std::allocator<char>::~allocator(aaStack_58);
                    /* try { // try from 00198724 to 00198727 has its CatchHandler @ 001989d0 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_a8);
                    /* try { // try from 00198730 to 00198733 has its CatchHandler @ 001989c0 */
  Json::Value::Value(aVStack_50,false);
  std::allocator<char>::allocator();
                    /* try { // try from 0019874c to 0019874f has its CatchHandler @ 00198970 */
  std::__cxx11::string::string(asStack_28,"collectComments",aaStack_8);
                    /* try { // try from 00198758 to 0019876f has its CatchHandler @ 00198960 */
  pVVar7 = (Value *)Json::CharReaderBuilder::operator[](aCStack_a8,asStack_28);
  Json::Value::operator=(pVVar7,aVStack_50);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  Json::Value::~Value(aVStack_50);
                    /* try { // try from 00198790 to 00198793 has its CatchHandler @ 001989c0 */
  Json::Value::Value(aVStack_d0,0);
  std::__cxx11::string::string(asStack_f0);
                    /* try { // try from 001987a0 to 001987a3 has its CatchHandler @ 001989a8 */
  pCVar8 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_f8,pCVar8);
  plVar9 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_f8);
  pcVar12 = *(code **)(*plVar9 + 0x10);
  uVar5 = std::__cxx11::string::c_str(asStack_78);
  lVar10 = std::__cxx11::string::c_str(asStack_78);
  lVar11 = std::__cxx11::string::size(asStack_78);
                    /* try { // try from 00198808 to 001988af has its CatchHandler @ 00198998 */
  cVar3 = (*pcVar12)(plVar9,uVar5,lVar10 + lVar11,aVStack_d0,asStack_f0);
  puVar2 = PTR_s_Weather_001fcdb8;
  if (cVar3 == '\x01') {
    cVar3 = Json::Value::isMember((char *)aVStack_d0);
    if (cVar3 != '\0') {
      Json::Value::operator[]((char *)aVStack_d0);
      Json::Value::asString_abi_cxx11_();
                    /* try { // try from 001988bc to 001988bf has its CatchHandler @ 00198988 */
      local_4 = std::__cxx11::stoi(asStack_118,(ulong *)0x0,0x10);
      if ((local_4 < 0) || (0xfe < local_4)) {
        bVar1 = true;
      }
      else {
        if (param_2 != (int *)0x0) {
          *param_2 = local_4;
        }
        unaff_w19 = 0;
        bVar1 = false;
      }
      std::__cxx11::string::~string(asStack_118);
      if (!bVar1) goto LAB_0019891c;
    }
    unaff_w19 = 0xfffffffe;
  }
  else {
    uVar5 = std::__cxx11::string::c_str(asStack_78);
    uVar6 = std::__cxx11::string::c_str(asStack_f0);
    _mmi_vlog(4,puVar2,0xbd,"parseDisasterAlarm %s error: %s",uVar5,uVar6);
    unaff_w19 = 0xffffffea;
  }
LAB_0019891c:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_f8);
  std::__cxx11::string::~string(asStack_f0);
  Json::Value::~Value(aVStack_d0);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_a8);
  std::__cxx11::string::~string(asStack_78);
  return unaff_w19;
}

