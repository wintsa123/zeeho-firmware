// 功能：ADDMHttp：解析 JsonData。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::parseJsonData
// address: 0x12252c
// body: available
// range: 0x12252c-0x122ddb inclusive
// range: 0x122ee0-0x122eef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::parseJsonData(std::__cxx11::string const&,
   mmi::upgrade::AddmUpgradeResponse&) */

undefined8 __thiscall
mmi::upgrade::ADDMHttp::parseJsonData(ADDMHttp *this,string *param_1,AddmUpgradeResponse *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  CharReader *pCVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_150 [8];
  string asStack_148 [32];
  CharReaderBuilder aCStack_128 [48];
  Value aVStack_f8 [40];
  string asStack_d0 [32];
  string asStack_b0 [32];
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [40];
  char *local_8;
  
  Json::Value::Value(aVStack_f8,0);
                    /* try { // try from 00122558 to 0012255b has its CatchHandler @ 00122ecc */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_128);
  std::__cxx11::string::string(asStack_148);
                    /* try { // try from 00122568 to 0012256b has its CatchHandler @ 00122eb4 */
  pCVar4 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_150,pCVar4);
  plVar5 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_150);
  pcVar9 = *(code **)(*plVar5 + 0x10);
  uVar6 = std::__cxx11::string::c_str(param_1);
  lVar7 = std::__cxx11::string::c_str(param_1);
  lVar8 = std::__cxx11::string::length(param_1);
                    /* try { // try from 001225d0 to 0012261b has its CatchHandler @ 00122ea4 */
  cVar2 = (*pcVar9)(plVar5,uVar6,lVar7 + lVar8,aVStack_f8,asStack_148);
  if (cVar2 != '\x01') {
    uVar6 = std::__cxx11::string::c_str(asStack_148);
    _mmi_vlog(3,"ADDMHttp",0x1dd,"Failed to parse JSON data: %s",uVar6);
    uVar6 = 0;
    goto LAB_00122db4;
  }
                    /* try { // try from 00122630 to 001227cf has its CatchHandler @ 00122e30 */
  cVar2 = Json::Value::isMember((char *)aVStack_f8);
  if (cVar2 == '\0') {
LAB_00122668:
    bVar1 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_f8);
    cVar2 = Json::Value::isInt();
    if (cVar2 == '\0') goto LAB_00122668;
    bVar1 = true;
  }
  if (!bVar1) {
    _mmi_vlog(4,"ADDMHttp",0x1e6,"Parse json error, code not found or invalid");
    uVar6 = 0;
    goto LAB_00122db4;
  }
  Json::Value::operator[]((char *)aVStack_f8);
  uVar3 = Json::Value::asInt();
  *(undefined4 *)param_2 = uVar3;
  Json::Value::operator[]((char *)aVStack_f8);
  uVar3 = Json::Value::asInt();
  _mmi_vlog(7,"ADDMHttp",0x1e4,"code: %d",uVar3);
  cVar2 = Json::Value::isMember((char *)aVStack_f8);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_f8);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') {
                    /* try { // try from 00122830 to 00122acb has its CatchHandler @ 00122e30 */
      _mmi_vlog(4,"ADDMHttp",0x1f0,"Parse json error, msg invalid");
      uVar6 = 0;
      goto LAB_00122db4;
    }
    Json::Value::operator[]((char *)aVStack_f8);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)(param_2 + 0x50),asStack_d0);
    std::__cxx11::string::~string(asStack_d0);
    Json::Value::operator[]((char *)aVStack_f8);
    Json::Value::asString_abi_cxx11_();
    uVar6 = std::__cxx11::string::c_str(asStack_b0);
                    /* try { // try from 00122800 to 00122803 has its CatchHandler @ 00122ddc */
    _mmi_vlog(7,"ADDMHttp",0x1ee,"msg: %s",uVar6);
    std::__cxx11::string::~string(asStack_b0);
  }
  else {
    _mmi_vlog(7,"ADDMHttp",0x1eb,"msg not found");
  }
  cVar2 = Json::Value::isMember((char *)aVStack_f8);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_f8);
    cVar2 = Json::Value::isObject();
    if (cVar2 != '\x01') goto LAB_00122888;
    bVar1 = false;
  }
  else {
LAB_00122888:
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(3,"ADDMHttp",0x1f6,"Invalid JSON format: missing or invalid \'data\' field");
    uVar6 = 0;
    goto LAB_00122db4;
  }
  local_8 = (char *)Json::Value::operator[]((char *)aVStack_f8);
  cVar2 = Json::Value::empty();
  if (cVar2 != '\0') {
    _mmi_vlog(3,"ADDMHttp",0x1fd,"Invalid JSON format: \'data\' field is empty");
    uVar6 = 0;
    goto LAB_00122db4;
  }
  cVar2 = Json::Value::isMember(local_8);
  if (cVar2 == '\0') {
LAB_00122968:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_8);
    cVar2 = Json::Value::isInt();
    if (cVar2 == '\0') goto LAB_00122968;
    bVar1 = true;
  }
  if (!bVar1) {
    _mmi_vlog(4,"ADDMHttp",0x206,"Parse json error, errorCode not found or invalid");
    uVar6 = 0;
    goto LAB_00122db4;
  }
  Json::Value::operator[](local_8);
  uVar3 = Json::Value::asInt();
  *(undefined4 *)(param_2 + 8) = uVar3;
  Json::Value::operator[](local_8);
  uVar3 = Json::Value::asInt();
  _mmi_vlog(7,"ADDMHttp",0x204,"errorCode: %d",uVar3);
  cVar2 = Json::Value::isMember(local_8);
  if (cVar2 == '\0') {
LAB_00122a58:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_8);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') goto LAB_00122a58;
    bVar1 = true;
  }
  if (bVar1) {
    Json::Value::operator[](local_8);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)(param_2 + 0x10),asStack_90);
    std::__cxx11::string::~string(asStack_90);
    Json::Value::operator[](local_8);
    Json::Value::asString_abi_cxx11_();
    uVar6 = std::__cxx11::string::c_str(asStack_70);
                    /* try { // try from 00122afc to 00122aff has its CatchHandler @ 00122df8 */
    _mmi_vlog(7,"ADDMHttp",0x20c,"errorMsg: %s",uVar6);
    std::__cxx11::string::~string(asStack_70);
                    /* try { // try from 00122b18 to 00122d1f has its CatchHandler @ 00122e30 */
    cVar2 = Json::Value::isMember(local_8);
    if (cVar2 == '\x01') {
      Json::Value::operator[](local_8);
      cVar2 = Json::Value::isInt();
      if (cVar2 == '\0') {
        _mmi_vlog(4,"ADDMHttp",0x218,"Parse json error, progress invalid");
        uVar6 = 0;
        goto LAB_00122db4;
      }
      Json::Value::operator[](local_8);
      uVar3 = Json::Value::asInt();
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      Json::Value::operator[](local_8);
      uVar3 = Json::Value::asInt();
      _mmi_vlog(7,"ADDMHttp",0x216,"progress: %d",uVar3);
    }
    else {
      _mmi_vlog(7,"ADDMHttp",0x213,"progress not found");
    }
    cVar2 = Json::Value::isMember(local_8);
    if (cVar2 == '\x01') {
      Json::Value::operator[](local_8);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') {
                    /* try { // try from 00122d80 to 00122daf has its CatchHandler @ 00122e30 */
        _mmi_vlog(4,"ADDMHttp",0x222,"Parse json error, version invalid");
        uVar6 = 0;
        goto LAB_00122db4;
      }
      Json::Value::operator[](local_8);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 0x30),asStack_50);
      std::__cxx11::string::~string(asStack_50);
      Json::Value::operator[](local_8);
      Json::Value::asString_abi_cxx11_();
      uVar6 = std::__cxx11::string::c_str(asStack_30);
                    /* try { // try from 00122d50 to 00122d53 has its CatchHandler @ 00122e14 */
      _mmi_vlog(7,"ADDMHttp",0x220,"version: %s",uVar6);
      std::__cxx11::string::~string(asStack_30);
    }
    else {
      _mmi_vlog(7,"ADDMHttp",0x21d,"version not found");
    }
    _mmi_vlog(6,"ADDMHttp",0x225,"Successfully parsed json to addmUpgradeResponse");
    uVar6 = 1;
  }
  else {
    _mmi_vlog(4,"ADDMHttp",0x20e,"Parse json error, errorMsg not found or invalid");
    uVar6 = 0;
  }
LAB_00122db4:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_150);
  std::__cxx11::string::~string(asStack_148);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_128);
  Json::Value::~Value(aVStack_f8);
  return uVar6;
}

