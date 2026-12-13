// 功能：UpgradeUtils：解析 CancelUpgradeJsonData。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::parseCancelUpgradeJsonData
// address: 0x2ab654
// body: available
// range: 0x2ab654-0x2ab9cb inclusive
// range: 0x2abac8-0x2abadb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::parseCancelUpgradeJsonData(std::__cxx11::string const&,
   mmi::upgrade::CancelUpgradeInfo&) */

undefined8
mmi::upgrade::UpgradeUtils::parseCancelUpgradeJsonData(string *param_1,CancelUpgradeInfo *param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  CharReader *pCVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  istream *piVar9;
  undefined8 uVar10;
  code *pcVar11;
  string asStack_2a0 [32];
  string asStack_280 [32];
  string asStack_260 [32];
  stringstream asStack_240 [392];
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_b8 [8];
  string asStack_b0 [32];
  CharReaderBuilder aCStack_90 [48];
  Value aVStack_60 [40];
  string asStack_38 [40];
  undefined8 local_10;
  ulong local_8;
  
  Json::Value::Value(aVStack_60,0);
                    /* try { // try from 002ab680 to 002ab683 has its CatchHandler @ 002abab4 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_90);
  std::__cxx11::string::string(asStack_b0);
                    /* try { // try from 002ab690 to 002ab693 has its CatchHandler @ 002aba9c */
  pCVar4 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_b8,pCVar4);
  plVar5 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_b8);
  pcVar11 = *(code **)(*plVar5 + 0x10);
  uVar6 = std::__cxx11::string::c_str(param_1);
  lVar7 = std::__cxx11::string::c_str(param_1);
  lVar8 = std::__cxx11::string::length(param_1);
                    /* try { // try from 002ab6f8 to 002ab743 has its CatchHandler @ 002aba8c */
  cVar1 = (*pcVar11)(plVar5,uVar6,lVar7 + lVar8,aVStack_60,asStack_b0);
  if (cVar1 != '\x01') {
    uVar6 = std::__cxx11::string::c_str(asStack_b0);
    _mmi_vlog(3,"UpgradeUtils",0x53,"Failed to parse JSON data: %s",uVar6);
    uVar6 = 0;
    goto LAB_002ab9a4;
  }
                    /* try { // try from 002ab758 to 002ab847 has its CatchHandler @ 002aba18 */
  cVar1 = Json::Value::isMember((char *)aVStack_60);
  if (cVar1 == '\0') {
LAB_002ab790:
    bVar2 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_60);
    cVar1 = Json::Value::isString();
    if (cVar1 == '\0') goto LAB_002ab790;
    bVar2 = true;
  }
  if (bVar2) {
    Json::Value::operator[]((char *)aVStack_60);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)param_2,asStack_38);
    std::__cxx11::string::~string(asStack_38);
  }
  cVar1 = Json::Value::isMember((char *)aVStack_60);
  if (cVar1 == '\0') {
LAB_002ab818:
    bVar2 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_60);
    cVar1 = Json::Value::isString();
    if (cVar1 == '\0') goto LAB_002ab818;
    bVar2 = true;
  }
  if (bVar2) {
    Json::Value::operator[]((char *)aVStack_60);
    Json::Value::asString_abi_cxx11_();
    uVar3 = std::operator|(0x10,8);
                    /* try { // try from 002ab860 to 002ab863 has its CatchHandler @ 002ab9fc */
    std::__cxx11::stringstream::stringstream(asStack_240,asStack_2a0,uVar3);
    std::__cxx11::string::string(asStack_280);
    while( true ) {
                    /* try { // try from 002ab878 to 002ab8ff has its CatchHandler @ 002ab9e0 */
      piVar9 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)asStack_240,asStack_280,',');
      bVar2 = std::ios::operator_cast_to_bool((ios *)(piVar9 + *(long *)(*(long *)piVar9 + -0x18)));
      if (!bVar2) break;
      local_8 = std::__cxx11::string::find_first_not_of(asStack_280," \t\n\r",0);
      if (local_8 != 0xffffffffffffffff) {
        local_10 = std::__cxx11::string::find_last_not_of(asStack_280," \t\n\r",0xffffffffffffffff);
        std::__cxx11::string::substr((ulong)asStack_280,local_8);
        cVar1 = std::__cxx11::string::empty(asStack_260);
        if (cVar1 != '\x01') {
                    /* try { // try from 002ab928 to 002ab92b has its CatchHandler @ 002ab9cc */
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (param_2 + 0x20),asStack_260);
        }
        std::__cxx11::string::~string(asStack_260);
      }
    }
    std::__cxx11::string::~string(asStack_280);
    std::__cxx11::stringstream::~stringstream(asStack_240);
    std::__cxx11::string::~string(asStack_2a0);
  }
  uVar6 = std::__cxx11::string::c_str((string *)param_2);
  uVar10 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size
                     ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                      (param_2 + 0x20));
                    /* try { // try from 002ab99c to 002ab99f has its CatchHandler @ 002aba18 */
  _mmi_vlog(6,"UpgradeUtils",0x6d,
            "Successfully parsed cancel upgrade JSON data. taskId=%s, modules count=%zu",uVar6,
            uVar10);
  uVar6 = 1;
LAB_002ab9a4:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_b8);
  std::__cxx11::string::~string(asStack_b0);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_90);
  Json::Value::~Value(aVStack_60);
  return uVar6;
}

