// 功能：ADDMHttp：解析 JsonData。
// rea decompile_all
// name: mmi::upgrade::ADDMHttp::parseJsonData
// address: 0x1219f8
// body: available
// range: 0x1219f8-0x122433 inclusive
// range: 0x12251c-0x12252b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 826cbf7f8e7e2643656ab60684ba37a0298c53d8e1e50b67d87cc8a1f7b9fb35
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::ADDMHttp::parseJsonData(std::__cxx11::string const&, mmi::upgrade::AddmBaseInfo&)
    */

undefined8 __thiscall
mmi::upgrade::ADDMHttp::parseJsonData(ADDMHttp *this,string *param_1,AddmBaseInfo *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  CharReader *pCVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  code *pcVar12;
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_190 [8];
  string asStack_188 [32];
  CharReaderBuilder aCStack_168 [48];
  Value aVStack_138 [40];
  string asStack_110 [32];
  string asStack_f0 [32];
  string asStack_d0 [32];
  string asStack_b0 [32];
  string asStack_90 [32];
  string asStack_70 [32];
  string asStack_50 [32];
  string asStack_30 [40];
  char *local_8;
  
  Json::Value::Value(aVStack_138,0);
                    /* try { // try from 00121a24 to 00121a27 has its CatchHandler @ 00122508 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_168);
  std::__cxx11::string::string(asStack_188);
                    /* try { // try from 00121a34 to 00121a37 has its CatchHandler @ 001224f0 */
  pCVar4 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_190,pCVar4);
  plVar5 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_190);
  pcVar12 = *(code **)(*plVar5 + 0x10);
  uVar6 = std::__cxx11::string::c_str(param_1);
  lVar7 = std::__cxx11::string::c_str(param_1);
  lVar8 = std::__cxx11::string::length(param_1);
                    /* try { // try from 00121a9c to 00121ae7 has its CatchHandler @ 001224e0 */
  cVar2 = (*pcVar12)(plVar5,uVar6,lVar7 + lVar8,aVStack_138,asStack_188);
  if (cVar2 != '\x01') {
    uVar6 = std::__cxx11::string::c_str(asStack_188);
    _mmi_vlog(3,"ADDMHttp",0x173,"Failed to parse JSON data: %s",uVar6);
    uVar6 = 0;
    goto LAB_0012240c;
  }
                    /* try { // try from 00121afc to 00121c9b has its CatchHandler @ 0012246c */
  cVar2 = Json::Value::isMember((char *)aVStack_138);
  if (cVar2 == '\0') {
LAB_00121b34:
    bVar1 = false;
  }
  else {
    Json::Value::operator[]((char *)aVStack_138);
    cVar2 = Json::Value::isInt();
    if (cVar2 == '\0') goto LAB_00121b34;
    bVar1 = true;
  }
  if (!bVar1) {
    _mmi_vlog(4,"ADDMHttp",0x17c,"Parse json error, code not found or invalid");
    uVar6 = 0;
    goto LAB_0012240c;
  }
  Json::Value::operator[]((char *)aVStack_138);
  uVar3 = Json::Value::asInt();
  *(undefined4 *)param_2 = uVar3;
  Json::Value::operator[]((char *)aVStack_138);
  uVar3 = Json::Value::asInt();
  _mmi_vlog(7,"ADDMHttp",0x17a,"code: %d",uVar3);
  cVar2 = Json::Value::isMember((char *)aVStack_138);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_138);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') {
                    /* try { // try from 00121cfc to 00121f97 has its CatchHandler @ 0012246c */
      _mmi_vlog(4,"ADDMHttp",0x186,"Parse json error, msg invalid");
      uVar6 = 0;
      goto LAB_0012240c;
    }
    Json::Value::operator[]((char *)aVStack_138);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)(param_2 + 0xb0),asStack_110);
    std::__cxx11::string::~string(asStack_110);
    Json::Value::operator[]((char *)aVStack_138);
    Json::Value::asString_abi_cxx11_();
    uVar6 = std::__cxx11::string::c_str(asStack_f0);
                    /* try { // try from 00121ccc to 00121ccf has its CatchHandler @ 00122434 */
    _mmi_vlog(7,"ADDMHttp",0x184,"msg: %s",uVar6);
    std::__cxx11::string::~string(asStack_f0);
  }
  else {
    _mmi_vlog(7,"ADDMHttp",0x181,"msg not found");
  }
  cVar2 = Json::Value::isMember((char *)aVStack_138);
  if (cVar2 == '\x01') {
    Json::Value::operator[]((char *)aVStack_138);
    cVar2 = Json::Value::isObject();
    if (cVar2 != '\x01') goto LAB_00121d54;
    bVar1 = false;
  }
  else {
LAB_00121d54:
    bVar1 = true;
  }
  if (bVar1) {
    _mmi_vlog(3,"ADDMHttp",0x18c,"Invalid JSON format: missing or invalid \'data\' field");
    uVar6 = 0;
    goto LAB_0012240c;
  }
  local_8 = (char *)Json::Value::operator[]((char *)aVStack_138);
  cVar2 = Json::Value::empty();
  if (cVar2 != '\0') {
    _mmi_vlog(3,"ADDMHttp",0x193,"Invalid JSON format: \'data\' field is empty");
    uVar6 = 0;
    goto LAB_0012240c;
  }
  cVar2 = Json::Value::isMember(local_8);
  if (cVar2 == '\0') {
LAB_00121e34:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_8);
    cVar2 = Json::Value::isInt();
    if (cVar2 == '\0') goto LAB_00121e34;
    bVar1 = true;
  }
  if (!bVar1) {
    _mmi_vlog(4,"ADDMHttp",0x19c,"Parse json error, errorCode not found or invalid");
    uVar6 = 0;
    goto LAB_0012240c;
  }
  Json::Value::operator[](local_8);
  uVar3 = Json::Value::asInt();
  *(undefined4 *)(param_2 + 8) = uVar3;
  Json::Value::operator[](local_8);
  uVar3 = Json::Value::asInt();
  _mmi_vlog(7,"ADDMHttp",0x19a,"errorCode: %d",uVar3);
  cVar2 = Json::Value::isMember(local_8);
  if (cVar2 == '\0') {
LAB_00121f24:
    bVar1 = false;
  }
  else {
    Json::Value::operator[](local_8);
    cVar2 = Json::Value::isString();
    if (cVar2 == '\0') goto LAB_00121f24;
    bVar1 = true;
  }
  if (bVar1) {
    Json::Value::operator[](local_8);
    Json::Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)(param_2 + 0x10),asStack_d0);
    std::__cxx11::string::~string(asStack_d0);
    Json::Value::operator[](local_8);
    Json::Value::asString_abi_cxx11_();
    uVar6 = std::__cxx11::string::c_str(asStack_b0);
                    /* try { // try from 00121fc8 to 00121fcb has its CatchHandler @ 00122450 */
    _mmi_vlog(7,"ADDMHttp",0x1a2,"errorMsg: %s",uVar6);
    std::__cxx11::string::~string(asStack_b0);
                    /* try { // try from 00121fe4 to 00122407 has its CatchHandler @ 0012246c */
    cVar2 = Json::Value::isMember(local_8);
    if (cVar2 == '\x01') {
      Json::Value::operator[](local_8);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') {
        _mmi_vlog(4,"ADDMHttp",0x1ad,"Parse json error, swVersion invalid");
        uVar6 = 0;
        goto LAB_0012240c;
      }
      Json::Value::operator[](local_8);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 0x30),asStack_90);
      std::__cxx11::string::~string(asStack_90);
    }
    else {
      _mmi_vlog(7,"ADDMHttp",0x1a9,"swVersion not found");
    }
    cVar2 = Json::Value::isMember(local_8);
    if (cVar2 == '\x01') {
      Json::Value::operator[](local_8);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') {
        _mmi_vlog(4,"ADDMHttp",0x1b6,"Parse json error, hwVersion invalid");
        uVar6 = 0;
        goto LAB_0012240c;
      }
      Json::Value::operator[](local_8);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 0x50),asStack_70);
      std::__cxx11::string::~string(asStack_70);
    }
    else {
      _mmi_vlog(7,"ADDMHttp",0x1b2,"hwVersion not found");
    }
    cVar2 = Json::Value::isMember(local_8);
    if (cVar2 == '\x01') {
      Json::Value::operator[](local_8);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') {
        _mmi_vlog(4,"ADDMHttp",0x1bf,"Parse json error, partNumber invalid");
        uVar6 = 0;
        goto LAB_0012240c;
      }
      Json::Value::operator[](local_8);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 0x70),asStack_50);
      std::__cxx11::string::~string(asStack_50);
    }
    else {
      _mmi_vlog(7,"ADDMHttp",0x1bb,"partNumber not found");
    }
    cVar2 = Json::Value::isMember(local_8);
    if (cVar2 == '\x01') {
      Json::Value::operator[](local_8);
      cVar2 = Json::Value::isString();
      if (cVar2 == '\0') {
        _mmi_vlog(4,"ADDMHttp",0x1c8,"Parse json error, supplier invalid");
        uVar6 = 0;
        goto LAB_0012240c;
      }
      Json::Value::operator[](local_8);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::operator=((string *)(param_2 + 0x90),asStack_30);
      std::__cxx11::string::~string(asStack_30);
    }
    else {
      _mmi_vlog(7,"ADDMHttp",0x1c4,"supplier not found");
    }
    uVar6 = std::__cxx11::string::c_str((string *)(param_2 + 0x30));
    uVar9 = std::__cxx11::string::c_str((string *)(param_2 + 0x50));
    uVar10 = std::__cxx11::string::c_str((string *)(param_2 + 0x70));
    uVar11 = std::__cxx11::string::c_str((string *)(param_2 + 0x90));
    _mmi_vlog(6,"ADDMHttp",0x1cc,
              "Successfully parsed json to addmBaseInfo, swVersion: %s, hwVersion: %s, partNumber: %s, supplier: %s"
              ,uVar6,uVar9,uVar10,uVar11);
    uVar6 = 1;
  }
  else {
    _mmi_vlog(4,"ADDMHttp",0x1a4,"Parse json error, errorMsg not found or invalid");
    uVar6 = 0;
  }
LAB_0012240c:
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_190);
  std::__cxx11::string::~string(asStack_188);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_168);
  Json::Value::~Value(aVStack_138);
  return uVar6;
}

