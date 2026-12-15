// 功能：功能未能确认；可见对 Value::asString_abi_cxx11_、Value::asBool 的调用。
// rea decompile_all
// name: Json::StreamWriterBuilder::newStreamWriter
// address: 0x11f2f0
// body: available
// range: 0x11f2f0-0x11f4c3 inclusive
// range: 0x11f508-0x11f54f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f410 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::StreamWriterBuilder::newStreamWriter() const */

BuiltStyledStreamWriter * __thiscall
Json::StreamWriterBuilder::newStreamWriter(StreamWriterBuilder *this)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  Value *pVVar6;
  Value *pVVar7;
  BuiltStyledStreamWriter *pBVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined1 auStack_a0 [8];
  long local_98;
  char acStack_80 [32];
  string asStack_60 [32];
  undefined1 *local_40;
  undefined8 local_38;
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  pVVar7 = (Value *)(this + 8);
  Value::operator[](pVVar7,"indentation");
  Value::asString_abi_cxx11_();
                    /* try { // try from 0011f338 to 0011f347 has its CatchHandler @ 0011f500 */
  Value::operator[](pVVar7,"commentStyle");
  Value::asString_abi_cxx11_();
                    /* try { // try from 0011f354 to 0011f3e7 has its CatchHandler @ 0011f4f8 */
  pVVar6 = (Value *)Value::operator[](pVVar7,"enableYAMLCompatibility");
  cVar1 = Value::asBool(pVVar6);
  pVVar6 = (Value *)Value::operator[](pVVar7,"dropNullPlaceholders");
  cVar2 = Value::asBool(pVVar6);
  pVVar6 = (Value *)Value::operator[](pVVar7,"useSpecialFloats");
  uVar3 = Value::asBool(pVVar6);
  pVVar7 = (Value *)Value::operator[](pVVar7,"precision");
  uVar4 = Value::asUInt(pVVar7);
  iVar5 = std::__cxx11::string::compare(acStack_80);
  if (iVar5 == 0) {
    uVar10 = 2;
  }
  else {
    uVar10 = 0;
    iVar5 = std::__cxx11::string::compare(acStack_80);
    if (iVar5 != 0) {
      FUN_0011d880((string *)&local_20,"commentStyle must be \'All\' or \'None\'");
                    /* try { // try from 0011f3ec to 0011f3ef has its CatchHandler @ 0011f3f0 */
      uVar10 = throwRuntimeError((string *)&local_20);
                    /* catch() { ... } // from try @ 0011f3ec with catch @ 0011f3f0 */
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar10);
    }
  }
                    /* try { // try from 0011f428 to 0011f42b has its CatchHandler @ 0011f4f8 */
  FUN_0011d880(asStack_60,&DAT_00122245);
  if (cVar1 == '\0') {
    if (local_98 != 0) goto LAB_0011f440;
    pcVar9 = ":";
  }
  else {
    pcVar9 = ": ";
  }
                    /* try { // try from 0011f43c to 0011f453 has its CatchHandler @ 0011f4f0 */
  std::__cxx11::string::operator=(asStack_60,pcVar9);
LAB_0011f440:
  FUN_0011d880(&local_40,&DAT_00122178);
  if (cVar2 != '\0') {
    local_38 = 0;
    *local_40 = 0;
  }
  if (0x11 < uVar4) {
    uVar4 = 0x11;
  }
  local_20 = local_10;
  uStack_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 0011f498 to 0011f49b has its CatchHandler @ 0011f4e8 */
  pBVar8 = operator_new(0xe0);
                    /* try { // try from 0011f4bc to 0011f4bf has its CatchHandler @ 0011f4c4 */
  BuiltStyledStreamWriter::BuiltStyledStreamWriter
            (pBVar8,auStack_a0,uVar10,asStack_60,&local_40,(string *)&local_20,uVar3,uVar4);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return pBVar8;
}

