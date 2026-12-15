// 功能：OurReader：读取 Object。
// rea decompile_all
// name: Json::OurReader::readObject
// address: 0x116108
// body: available
// range: 0x116108-0x11649f inclusive
// range: 0x1164ac-0x1164cf inclusive
// range: 0x1164dc-0x1164e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1164c0 to 0x110860 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::readObject(Json::OurReader::Token&) */

char __thiscall Json::OurReader::readObject(OurReader *this,Token *param_1)

{
  char cVar1;
  char cVar2;
  Value *pVVar3;
  undefined8 uVar4;
  int local_c0 [6];
  int local_a8 [6];
  undefined1 *local_90;
  ulong local_88;
  undefined1 local_80 [16];
  uint local_70 [8];
  Value aVStack_50 [40];
  undefined8 local_28 [5];
  
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = 0;
                    /* try { // try from 00116148 to 0011614b has its CatchHandler @ 001164f4 */
  Value::Value(aVStack_50,7);
                    /* try { // try from 00116150 to 0011622f has its CatchHandler @ 001164ec */
  pVVar3 = (Value *)currentValue(this);
  Value::swapPayload(pVVar3,aVStack_50);
  pVVar3 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar3,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
LAB_00116188:
  do {
    cVar1 = readToken(this,(Token *)local_c0);
    if (cVar1 == '\0') {
LAB_0011646c:
      FUN_00110e54(local_28,"Missing \'}\' or object member name");
                    /* try { // try from 00116490 to 00116493 has its CatchHandler @ 001164e8 */
      cVar1 = addErrorAndRecover(this,local_28,(Token *)local_c0,2);
LAB_001163b0:
      std::__cxx11::string::_M_dispose();
      break;
    }
    while (local_c0[0] == 0xf) {
      if (cVar1 == '\0') goto LAB_0011646c;
      cVar1 = readToken(this,(Token *)local_c0);
    }
    if (cVar1 == '\0') goto LAB_0011646c;
    if ((local_c0[0] == 2) && (local_88 == 0)) break;
    local_88 = 0;
    *local_90 = 0;
    if (local_c0[0] == 5) {
      cVar2 = decodeString(this,(Token *)local_c0,(string *)&local_90);
      if (cVar2 != '\0') goto LAB_001162b8;
LAB_00116204:
      cVar1 = recoverFromError(this,2);
      break;
    }
    if ((local_c0[0] != 6) || (this[0x10b] == (OurReader)0x0)) goto LAB_0011646c;
    Value::Value((Value *)local_28,0);
                    /* try { // try from 0011623c to 0011629b has its CatchHandler @ 001164a0 */
    cVar2 = decodeNumber(this,(Token *)local_c0,(Value *)local_28);
    if (cVar2 == '\0') {
      cVar1 = recoverFromError(this,2);
      Value::~Value((Value *)local_28);
      break;
    }
    Value::asString_abi_cxx11_();
    std::__cxx11::string::operator=((string *)&local_90,(string *)local_70);
    std::__cxx11::string::_M_dispose();
    Value::~Value((Value *)local_28);
LAB_001162b8:
                    /* try { // try from 001162c0 to 00116307 has its CatchHandler @ 001164ec */
    cVar2 = readToken(this,(Token *)local_a8);
    if ((cVar2 == '\0') || (local_a8[0] != 0xe)) {
      FUN_00110e54((Value *)local_28,"Missing \':\' after object member name");
                    /* try { // try from 00116318 to 0011631b has its CatchHandler @ 001164c4 */
      cVar1 = addErrorAndRecover(this,(Value *)local_28,(Token *)local_a8,2);
      goto LAB_001163b0;
    }
    if (0x3fffffff < local_88) {
      FUN_00110e54((Value *)local_28,"keylength >= 2^30");
                    /* try { // try from 00116324 to 00116327 has its CatchHandler @ 00116328 */
      uVar4 = throwRuntimeError((string *)local_28);
                    /* catch() { ... } // from try @ 00116318 with catch @ 001164c4 */
      std::__cxx11::string::_M_dispose();
      Value::~Value(aVStack_50);
      std::__cxx11::string::_M_dispose();
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
                    /* catch() { ... } // from try @ 00116324 with catch @ 00116328 */
    }
    if (this[0x10e] != (OurReader)0x0) {
      pVVar3 = (Value *)currentValue(this);
      cVar2 = Value::isMember(pVVar3,(string *)&local_90);
      if (cVar2 != '\0') {
        std::operator+("Duplicate key: \'",(string *)&local_90);
                    /* try { // try from 00116388 to 0011638b has its CatchHandler @ 001164d0 */
        std::operator+((string *)local_28,"\'");
        std::__cxx11::string::_M_dispose();
                    /* try { // try from 001163a4 to 001163a7 has its CatchHandler @ 001164d4 */
        cVar1 = addErrorAndRecover(this,local_70,(Token *)local_c0,2);
        goto LAB_001163b0;
      }
    }
                    /* try { // try from 00116338 to 00116373 has its CatchHandler @ 001164ec */
    pVVar3 = (Value *)currentValue(this);
    local_28[0] = Value::operator[](pVVar3,(string *)&local_90);
                    /* try { // try from 001163c4 to 00116423 has its CatchHandler @ 001164ec */
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)local_28);
    cVar2 = readValue(this);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if (cVar2 == '\0') goto LAB_00116204;
    cVar2 = readToken(this,(Token *)local_70);
    if ((cVar2 == '\0') || ((local_70[0] & 0xfffffffd) != 0xd && local_70[0] != 2)) {
      FUN_00110e54((Value *)local_28,"Missing \',\' or \'}\' in object declaration");
                    /* try { // try from 00116434 to 00116437 has its CatchHandler @ 001164e4 */
      cVar1 = addErrorAndRecover(this,(Value *)local_28,(string *)local_70,2);
      goto LAB_001163b0;
    }
    while (local_70[0] == 0xf) {
      if (cVar2 == '\0') goto LAB_00116188;
                    /* try { // try from 00116458 to 0011647f has its CatchHandler @ 001164ec */
      cVar2 = readToken(this,(Token *)local_70);
    }
  } while (local_70[0] != 2);
  Value::~Value(aVStack_50);
  std::__cxx11::string::_M_dispose();
  return cVar1;
}

