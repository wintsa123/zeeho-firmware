// 功能：功能未能确认；可见对 Value::asString_abi_cxx11_、Value::asBool 的调用。
// rea decompile_all
// name: Json::StreamWriterBuilder::newStreamWriter
// address: 0x2fabd0
// body: available
// range: 0x2fabd0-0x2faeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2faea8 to 0x1eed50 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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
  undefined8 uVar9;
  undefined1 *local_a0;
  long local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  ulong local_58;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  pVVar7 = (Value *)(this + 8);
  Value::operator[](pVVar7,"indentation");
  Value::asString_abi_cxx11_();
                    /* try { // try from 002fac14 to 002fac23 has its CatchHandler @ 002faed4 */
  Value::operator[](pVVar7,"commentStyle");
  Value::asString_abi_cxx11_();
                    /* try { // try from 002fac30 to 002facd3 has its CatchHandler @ 002faecc */
  pVVar6 = (Value *)Value::operator[](pVVar7,"enableYAMLCompatibility");
  cVar1 = Value::asBool(pVVar6);
  pVVar6 = (Value *)Value::operator[](pVVar7,"dropNullPlaceholders");
  cVar2 = Value::asBool(pVVar6);
  pVVar6 = (Value *)Value::operator[](pVVar7,"useSpecialFloats");
  uVar3 = Value::asBool(pVVar6);
  pVVar7 = (Value *)Value::operator[](pVVar7,"precision");
  uVar4 = Value::asUInt(pVVar7);
  iVar5 = std::__cxx11::string::compare((string *)local_80,"All");
  if (iVar5 == 0) {
    uVar9 = 2;
  }
  else {
    uVar9 = 0;
    iVar5 = std::__cxx11::string::compare((string *)local_80,"None");
    if (iVar5 != 0) {
      local_20 = local_10;
                    /* try { // try from 002fae50 to 002fae53 has its CatchHandler @ 002faecc */
      FUN_002f9160((string *)&local_20,"commentStyle must be \'All\' or \'None\'","");
                    /* try { // try from 002fae58 to 002fae5b has its CatchHandler @ 002fae5c */
      uVar9 = throwRuntimeError((string *)&local_20);
                    /* catch() { ... } // from try @ 002fae58 with catch @ 002fae5c */
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      if (local_80[0] != auStack_70) {
        operator_delete(local_80[0]);
      }
      if (local_a0 != auStack_90) {
        operator_delete(local_a0);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar9);
    }
  }
  local_60 = auStack_50;
  FUN_002f9160((string *)&local_60,&DAT_00422c10,&DAT_00422c13);
  if (cVar1 == '\0') {
    if (local_98 == 0) {
                    /* try { // try from 002fae08 to 002fae2b has its CatchHandler @ 002faeac */
      std::__cxx11::string::_M_replace((string *)&local_60,0,local_58,":",1);
    }
  }
  else {
    std::__cxx11::string::_M_replace((string *)&local_60,0,local_58,": ",2);
  }
  local_40 = local_30;
                    /* try { // try from 002fad00 to 002fad03 has its CatchHandler @ 002faeac */
  FUN_002f9160(&local_40,"null","");
  if (cVar2 != '\0') {
    local_38 = 0;
    *local_40 = 0;
  }
  local_20 = local_10;
  if (0x11 < uVar4) {
    uVar4 = 0x11;
  }
  uStack_18 = 0;
  local_10[0] = 0;
                    /* try { // try from 002fad28 to 002fad2b has its CatchHandler @ 002faf18 */
  pBVar8 = operator_new(0xe0);
                    /* try { // try from 002fad50 to 002fad53 has its CatchHandler @ 002faedc */
  BuiltStyledStreamWriter::BuiltStyledStreamWriter
            (pBVar8,&local_a0,uVar9,(string *)&local_60,&local_40,&local_20,uVar3,uVar4);
  if (local_20 != local_10) {
    operator_delete(local_20);
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != auStack_50) {
    operator_delete(local_60);
  }
  if (local_80[0] != auStack_70) {
    operator_delete(local_80[0]);
  }
  if (local_a0 != auStack_90) {
    operator_delete(local_a0);
  }
  return pBVar8;
}

