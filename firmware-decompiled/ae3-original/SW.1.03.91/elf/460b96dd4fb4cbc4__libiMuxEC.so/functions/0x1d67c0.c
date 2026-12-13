// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: Json::Reader::decodeDouble
// address: 0x1d67c0
// body: available
// range: 0x1d67c0-0x1d6b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1d6b50 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

undefined1 __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1,Value *param_2)

{
  undefined1 uVar1;
  istream *piVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 *local_208;
  long lStack_200;
  undefined1 auStack_1f8 [16];
  undefined1 *local_1e8 [2];
  undefined1 auStack_1d8 [16];
  undefined8 *local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 *local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  code *local_180 [9];
  locale alStack_138 [8];
  undefined4 local_130;
  undefined1 *local_128 [2];
  undefined1 auStack_118 [16];
  code *local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_208 = auStack_1f8;
  FUN_001d33f8(&local_208,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  std::ios_base::ios_base((ios_base *)local_108);
  uVar5 = ___cxa_guard_abort;
  pcVar4 = _recv;
  local_28 = 0;
  local_30 = 0;
  local_27 = 0;
  local_108[0] = std::__cxx11::stringbuf::str;
  local_180[0] = _recv;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  *(undefined8 *)((long)local_180 + *(long *)(_recv + -0x18)) = ___cxa_guard_abort;
  local_180[1] = (code *)0x0;
                    /* try { // try from 001d6864 to 001d6867 has its CatchHandler @ 001d6bf0 */
  std::ios::init((streambuf *)((long)local_180 + *(long *)(pcVar4 + -0x18)));
  local_180[0] = fclose;
  local_180[2] = fseek;
  local_180[3] = (code *)0x0;
  local_180[4] = (code *)0x0;
  local_180[5] = (code *)0x0;
  local_180[6] = (code *)0x0;
  local_180[7] = (code *)0x0;
  local_180[8] = (code *)0x0;
  local_108[0] = (code *)&std::thread::_State::typeinfo;
  std::locale::locale(alStack_138);
  local_128[0] = auStack_118;
  local_130 = 0;
  local_180[2] = operator_delete;
                    /* try { // try from 001d68d4 to 001d68d7 has its CatchHandler @ 001d6c30 */
  FUN_001d33f8(local_128,local_208,local_208 + lStack_200);
  local_130 = 8;
                    /* try { // try from 001d68f0 to 001d68f3 has its CatchHandler @ 001d6bfc */
  std::__cxx11::stringbuf::_M_sync((char *)(local_180 + 2),(ulong)local_128[0],0);
                    /* try { // try from 001d68fc to 001d68ff has its CatchHandler @ 001d6bb4 */
  std::ios::init((streambuf *)local_108);
                    /* try { // try from 001d6908 to 001d693f has its CatchHandler @ 001d6bac */
  piVar2 = std::istream::_M_extract<double>((double *)local_180);
  if ((*(uint *)(piVar2 + *(long *)(*(long *)piVar2 + -0x18) + 0x20) & 5) == 0) {
                    /* try { // try from 001d6a68 to 001d6a6b has its CatchHandler @ 001d6bac */
    Value::Value((Value *)&local_1a8,0.0);
                    /* try { // try from 001d6a74 to 001d6a77 has its CatchHandler @ 001d6c58 */
    Value::operator=(param_2,(Value *)&local_1a8);
    uVar1 = 1;
    Value::~Value((Value *)&local_1a8);
  }
  else {
    local_1e8[0] = auStack_1d8;
    FUN_001d33f8(local_1e8,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 001d6958 to 001d695b has its CatchHandler @ 001d6ba4 */
    puVar3 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)local_1e8,0,(char *)0x0,0x2ee400)
    ;
    local_1c8 = &local_1b8;
    if ((undefined8 *)*puVar3 == puVar3 + 2) {
      local_1b8 = puVar3[2];
      uStack_1b0 = puVar3[3];
    }
    else {
      local_1b8 = puVar3[2];
      local_1c8 = (undefined8 *)*puVar3;
    }
    local_1c0 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    if (0x7fffffffffffffffU - local_1c0 < 0x12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001d6b50 to 001d6b53 has its CatchHandler @ 001d6b54 */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 001d69b8 to 001d69bb has its CatchHandler @ 001d6b54 */
    puVar3 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_1c8,0x2f1088);
    local_1a8 = &local_198;
    if ((undefined8 *)*puVar3 == puVar3 + 2) {
      local_198 = puVar3[2];
      uStack_190 = puVar3[3];
    }
    else {
      local_198 = puVar3[2];
      local_1a8 = (undefined8 *)*puVar3;
    }
    local_1a0 = puVar3[1];
    *puVar3 = puVar3 + 2;
    puVar3[1] = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
                    /* try { // try from 001d6a04 to 001d6a07 has its CatchHandler @ 001d6c38 */
    uVar1 = addError(this,(string *)&local_1a8,param_1,(char *)0x0);
    if (local_1a8 != &local_198) {
      operator_delete(local_1a8);
    }
    if (local_1c8 != &local_1b8) {
      operator_delete(local_1c8);
    }
    if (local_1e8[0] != auStack_1d8) {
      operator_delete(local_1e8[0]);
    }
    pcVar4 = _recv;
    uVar5 = ___cxa_guard_abort;
  }
  local_180[0] = fclose;
  local_180[2] = operator_delete;
  local_108[0] = (code *)&std::thread::_State::typeinfo;
  if (local_128[0] != auStack_118) {
    operator_delete(local_128[0]);
  }
  local_180[2] = fseek;
  std::locale::~locale(alStack_138);
  local_180[0] = pcVar4;
  *(undefined8 *)((long)local_180 + *(long *)(pcVar4 + -0x18)) = uVar5;
  local_180[1] = (code *)0x0;
  local_108[0] = std::__cxx11::stringbuf::str;
  std::ios_base::~ios_base((ios_base *)local_108);
  if (local_208 != auStack_1f8) {
    operator_delete(local_208);
  }
  return uVar1;
}

