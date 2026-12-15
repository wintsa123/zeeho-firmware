// 功能：Reader：读取 Object。
// rea decompile_all
// name: Json::Reader::readObject
// address: 0x115330
// body: available
// range: 0x115330-0x11562f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::readObject(Json::Reader::Token&) */

char __thiscall Json::Reader::readObject(Reader *this,Token *param_1)

{
  char cVar1;
  char cVar2;
  Value *pVVar3;
  undefined8 uVar4;
  int local_c0 [6];
  int local_a8 [6];
  undefined1 *local_90;
  long local_88;
  undefined1 local_80 [16];
  uint local_70 [8];
  Value aVStack_50 [40];
  undefined8 local_28 [5];
  
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = 0;
                    /* try { // try from 00115370 to 00115373 has its CatchHandler @ 00115674 */
  Value::Value(aVStack_50,7);
                    /* try { // try from 00115378 to 00115453 has its CatchHandler @ 0011566c */
  pVVar3 = (Value *)currentValue(this);
  Value::swapPayload(pVVar3,aVStack_50);
  pVVar3 = (Value *)currentValue(this);
  Value::setOffsetStart(pVVar3,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
LAB_001153ac:
  do {
    cVar1 = readToken(this,(Token *)local_c0);
    if (cVar1 == '\0') {
LAB_001155f8:
      FUN_00110e54(local_28,"Missing \'}\' or object member name");
                    /* try { // try from 0011561c to 0011561f has its CatchHandler @ 00115668 */
      cVar1 = addErrorAndRecover(this,local_28,(Token *)local_c0,2);
LAB_00115620:
      std::__cxx11::string::_M_dispose();
      break;
    }
    while (local_c0[0] == 0xc) {
      if (cVar1 == '\0') goto LAB_001155f8;
      cVar1 = readToken(this,(Token *)local_c0);
    }
    if (cVar1 == '\0') goto LAB_001155f8;
    if ((local_c0[0] == 2) && (local_88 == 0)) break;
    local_88 = 0;
    *local_90 = 0;
    if (local_c0[0] != 5) {
      if ((local_c0[0] != 6) || (this[0x10b] == (Reader)0x0)) goto LAB_001155f8;
      Value::Value((Value *)local_28,0);
                    /* try { // try from 00115460 to 001154c7 has its CatchHandler @ 00115630 */
      cVar2 = decodeNumber(this,(Token *)local_c0,(Value *)local_28);
      if (cVar2 != '\0') {
        uVar4 = Value::asCString((Value *)local_28);
        FUN_00110e54((string *)local_70,uVar4);
        std::__cxx11::string::operator=((string *)&local_90,(string *)local_70);
        std::__cxx11::string::_M_dispose();
        Value::~Value((Value *)local_28);
        goto LAB_001154e4;
      }
      cVar1 = recoverFromError(this,2);
      Value::~Value((Value *)local_28);
      break;
    }
    cVar2 = decodeString(this,(Token *)local_c0,(string *)&local_90);
    if (cVar2 == '\0') {
LAB_00115428:
      cVar1 = recoverFromError(this,2);
      break;
    }
LAB_001154e4:
                    /* try { // try from 001154ec to 00115527 has its CatchHandler @ 0011566c */
    cVar2 = readToken(this,(Token *)local_a8);
    if ((cVar2 == '\0') || (local_a8[0] != 0xb)) {
      FUN_00110e54((Value *)local_28,"Missing \':\' after object member name");
                    /* try { // try from 00115538 to 0011553b has its CatchHandler @ 00115654 */
      cVar1 = addErrorAndRecover(this,(Value *)local_28,(Token *)local_a8,2);
      goto LAB_00115620;
    }
    pVVar3 = (Value *)currentValue(this);
    local_28[0] = Value::operator[](pVVar3,(string *)&local_90);
                    /* try { // try from 0011554c to 001155af has its CatchHandler @ 0011566c */
    std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,(Value **)local_28);
    cVar2 = readValue(this);
    std::deque<Json::Value*,std::allocator<Json::Value*>>::pop_back
              ((deque<Json::Value*,std::allocator<Json::Value*>> *)this);
    if (cVar2 == '\0') goto LAB_00115428;
    cVar2 = readToken(this,(Token *)local_70);
    if ((cVar2 == '\0') || (((local_70[0] & 0xfffffff7) != 2 && (local_70[0] != 0xc)))) {
      FUN_00110e54((Value *)local_28,"Missing \',\' or \'}\' in object declaration");
                    /* try { // try from 001155c0 to 001155c3 has its CatchHandler @ 00115664 */
      cVar1 = addErrorAndRecover(this,(Value *)local_28,(string *)local_70,2);
      goto LAB_00115620;
    }
    while (local_70[0] == 0xc) {
      if (cVar2 == '\0') goto LAB_001153ac;
                    /* try { // try from 001155e4 to 0011560b has its CatchHandler @ 0011566c */
      cVar2 = readToken(this,(Token *)local_70);
    }
  } while (local_70[0] != 2);
  Value::~Value(aVStack_50);
  std::__cxx11::string::_M_dispose();
  return cVar1;
}

