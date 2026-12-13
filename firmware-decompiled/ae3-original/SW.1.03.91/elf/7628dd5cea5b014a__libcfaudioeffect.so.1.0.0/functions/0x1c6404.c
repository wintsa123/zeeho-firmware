// 功能：功能未能确认；可见对 Json::Value::Value、Json::CharReaderBuilder::CharReaderBuilder 的调用。
// rea decompile_all
// name: FUN_001c6404
// address: 0x1c6404
// body: available
// range: 0x1c6404-0x1c685f inclusive
// range: 0x1c6944-0x1c6953 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001c6404(int param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2,
            undefined4 *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  CharReader *pCVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_f0 [8];
  string asStack_e8 [32];
  string asStack_c8 [32];
  CharReaderBuilder aCStack_a8 [48];
  Value aVStack_78 [40];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  string asStack_28 [40];
  
  if (param_1 != 0x24000121) {
    _mmi_vlog(3,"AudioEffect",0x78,"Notify JSON str error,pid: %d.",param_1);
    return 0;
  }
  Json::Value::Value(aVStack_78,0);
                    /* try { // try from 001c6474 to 001c6477 has its CatchHandler @ 001c6930 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_a8);
  std::__cxx11::string::string(asStack_c8);
  pcVar5 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
  uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 001c64b4 to 001c64b7 has its CatchHandler @ 001c6860 */
  std::__cxx11::string::string(asStack_e8,pcVar5,uVar6,aaStack_50);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  uVar7 = std::__cxx11::string::c_str(asStack_e8);
                    /* try { // try from 001c64f0 to 001c64fb has its CatchHandler @ 001c6910 */
  _mmi_vlog(6,"AudioEffect",0x82,"Notify JSON str: %s",uVar7);
  pCVar8 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_f0,pCVar8);
  plVar9 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_f0);
  pcVar12 = *(code **)(*plVar9 + 0x10);
  uVar7 = std::__cxx11::string::c_str(asStack_e8);
  lVar10 = std::__cxx11::string::c_str(asStack_e8);
  lVar11 = std::__cxx11::string::length(asStack_e8);
                    /* try { // try from 001c6560 to 001c65ab has its CatchHandler @ 001c6900 */
  cVar3 = (*pcVar12)(plVar9,uVar7,lVar10 + lVar11,aVStack_78,asStack_c8);
  if (cVar3 != '\x01') {
    uVar7 = std::__cxx11::string::c_str(asStack_c8);
    _mmi_vlog(3,"AudioEffect",0x87,"Failed to parse JSON data: %s",uVar7);
    uVar7 = 0;
    goto LAB_001c6830;
  }
                    /* try { // try from 001c65c0 to 001c66c7 has its CatchHandler @ 001c688c */
  cVar3 = Json::Value::isMember((char *)aVStack_78);
  if (cVar3 == '\0') {
LAB_001c65f8:
    bVar2 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_78);
    cVar3 = Json::Value::isInt();
    if (cVar3 == '\0') goto LAB_001c65f8;
    bVar2 = true;
  }
  if (!bVar2) {
    _mmi_vlog(3,"AudioEffect",0x90,"Invalid JSON format: missing or invalid \'soundType\' field");
    uVar7 = 0;
    goto LAB_001c6830;
  }
  Json::Value::operator[]((char *)aVStack_78);
  uVar4 = Json::Value::asInt();
  *param_3 = uVar4;
  cVar3 = Json::Value::isMember((char *)aVStack_78);
  if (cVar3 == '\0') {
LAB_001c6698:
    bVar2 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_78);
    cVar3 = Json::Value::isString();
    if (cVar3 == '\0') goto LAB_001c6698;
    bVar2 = true;
  }
  if (!bVar2) {
    _mmi_vlog(3,"AudioEffect",0x97,"Invalid JSON format: missing or invalid \'nr\' field");
    uVar7 = 0;
    goto LAB_001c6830;
  }
  Json::Value::operator[]((char *)aVStack_78);
  Json::Value::asString_abi_cxx11_();
                    /* try { // try from 001c66d4 to 001c66d7 has its CatchHandler @ 001c6870 */
  uVar4 = std::__cxx11::stoi(asStack_48,(ulong *)0x0,10);
  param_3[1] = uVar4;
  std::__cxx11::string::~string(asStack_48);
                    /* try { // try from 001c66f8 to 001c678f has its CatchHandler @ 001c688c */
  cVar3 = Json::Value::isMember((char *)aVStack_78);
  if (cVar3 == '\0') {
LAB_001c6760:
    bVar2 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_78);
    cVar3 = Json::Value::isString();
    if (cVar3 == '\0') goto LAB_001c6760;
    bVar2 = true;
  }
  if (bVar2) {
    Json::Value::operator[]((char *)aVStack_78);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)(param_3 + 2),asStack_28);
    std::__cxx11::string::~string(asStack_28);
    uVar4 = *param_3;
    uVar1 = param_3[1];
    uVar7 = std::__cxx11::string::c_str((string *)(param_3 + 2));
                    /* try { // try from 001c67f8 to 001c67fb has its CatchHandler @ 001c6900 */
    _mmi_vlog(6,"AudioEffect",0xa7,"Successfully parsed JSON data. soundType: %u,id: %u,url: %s.",
              uVar4,uVar1,uVar7);
    uVar7 = 1;
  }
  else {
                    /* try { // try from 001c6820 to 001c6823 has its CatchHandler @ 001c688c */
    _mmi_vlog(3,"AudioEffect",0x9e,"Invalid JSON format: missing or invalid \'url\' field");
    uVar7 = 0;
  }
LAB_001c6830:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_f0);
  std::__cxx11::string::~string(asStack_e8);
  std::__cxx11::string::~string(asStack_c8);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_a8);
  Json::Value::~Value(aVStack_78);
  return uVar7;
}

