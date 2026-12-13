// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_00410b3c
// address: 0x410b3c
// body: available
// range: 0x410b3c-0x410cef inclusive
// range: 0x410d2c-0x410d3b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9467e55a0ef9c047ced28622108168f1043a96710e057d316fbdac7dd0d233a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00410b3c(long param_1,string *param_2)

{
  char cVar1;
  undefined8 uVar2;
  CharReader *pCVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  code *pcVar8;
  string asStack_88 [32];
  unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>> auStack_68 [8];
  CharReaderBuilder aCStack_60 [48];
  Value aVStack_30 [40];
  ulong local_8;
  
  uVar2 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(7,"EasyConnect",0x253,"APPListener::onPhoneAppInfo received info: %s",uVar2);
  Json::Value::Value(aVStack_30,0);
                    /* try { // try from 00410b98 to 00410b9b has its CatchHandler @ 00410d18 */
  Json::CharReaderBuilder::CharReaderBuilder(aCStack_60);
                    /* try { // try from 00410ba0 to 00410ba3 has its CatchHandler @ 00410d08 */
  pCVar3 = (CharReader *)Json::CharReaderBuilder::newCharReader();
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
  unique_ptr<std::default_delete<Json::CharReader>,void>(auStack_68,pCVar3);
  std::__cxx11::string::string(asStack_88);
  plVar4 = (long *)std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::
                   operator->(auStack_68);
  pcVar8 = *(code **)(*plVar4 + 0x10);
  uVar2 = std::__cxx11::string::c_str(param_2);
  lVar5 = std::__cxx11::string::c_str(param_2);
  lVar6 = std::__cxx11::string::length(param_2);
                    /* try { // try from 00410c10 to 00410ccb has its CatchHandler @ 00410cf0 */
  cVar1 = (*pcVar8)(plVar4,uVar2,lVar5 + lVar6,aVStack_30,asStack_88);
  if (cVar1 == '\0') {
    uVar2 = std::__cxx11::string::c_str(param_2);
    uVar7 = std::__cxx11::string::c_str(asStack_88);
    _mmi_vlog(6,"EasyConnect",0x269,"onPhoneAppInfo json parse failed, info: %s, errors: %s",uVar2,
              uVar7);
  }
  else {
    Json::Value::operator[]((char *)aVStack_30);
    cVar1 = Json::Value::isUInt64();
    if (cVar1 == '\0') {
      FUN_0040f398(*(undefined8 *)(param_1 + 8));
    }
    else {
      Json::Value::operator[]((char *)aVStack_30);
      local_8 = Json::Value::asUInt64();
      if ((local_8 & 0x40000000) == 0) {
        FUN_0040f398(*(undefined8 *)(param_1 + 8));
      }
    }
  }
  std::__cxx11::string::~string(asStack_88);
  std::unique_ptr<Json::CharReader,std::default_delete<Json::CharReader>>::~unique_ptr(auStack_68);
  Json::CharReaderBuilder::~CharReaderBuilder(aCStack_60);
  Json::Value::~Value(aVStack_30);
  return;
}

