// 功能：功能未能确认；可见对 std::ios_base::ios_base、std::ios::init 的调用。
// rea decompile_all
// name: Json::Reader::decodeDouble
// address: 0x2eb668
// body: available
// range: 0x2eb668-0x2eb9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2eb9f8 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::decodeDouble(Json::Reader::Token&, Json::Value&) */

undefined1 __thiscall Json::Reader::decodeDouble(Reader *this,Token *param_1,Value *param_2)

{
  undefined1 uVar1;
  istream *piVar2;
  undefined8 *puVar3;
  double local_210;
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
  undefined **local_180;
  undefined8 local_178;
  undefined **local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  locale alStack_138 [8];
  undefined4 local_130;
  char *local_128 [2];
  char acStack_118 [16];
  undefined **local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_208 = auStack_1f8;
  local_210 = 0.0;
  FUN_002e82a0(&local_208,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  std::ios_base::ios_base((ios_base *)local_108);
  local_28 = 0;
  local_30 = 0;
  local_27 = 0;
  local_180 = (undefined **)&DAT_004b2608;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  local_108[0] = (undefined **)&DAT_004b2630;
  local_178 = 0;
                    /* try { // try from 002eb70c to 002eb70f has its CatchHandler @ 002eba98 */
  std::ios::init((ios *)local_108,(streambuf *)0x0);
  local_180 = &PTR__istringstream_004b2678;
  local_170 = &PTR__streambuf_004b3c38;
  uStack_168 = 0;
  local_160 = 0;
  uStack_158 = 0;
  local_150 = 0;
  uStack_148 = 0;
  local_140 = 0;
  local_108[0] = &PTR__istringstream_004b26a0;
  std::locale::locale(alStack_138);
  local_128[0] = acStack_118;
  local_130 = 0;
  local_170 = &PTR__stringbuf_004b2580;
                    /* try { // try from 002eb77c to 002eb77f has its CatchHandler @ 002ebad8 */
  FUN_002e82a0(local_128,local_208,local_208 + lStack_200);
  local_130 = 8;
                    /* try { // try from 002eb798 to 002eb79b has its CatchHandler @ 002ebaa4 */
  std::__cxx11::stringbuf::_M_sync((stringbuf *)&local_170,local_128[0],0,0);
                    /* try { // try from 002eb7a4 to 002eb7a7 has its CatchHandler @ 002eba5c */
  std::ios::init((ios *)local_108,(streambuf *)&local_170);
                    /* try { // try from 002eb7b0 to 002eb7e7 has its CatchHandler @ 002eba54 */
  piVar2 = std::istream::_M_extract<double>((istream *)&local_180,&local_210);
  if ((*(uint *)(piVar2 + *(long *)(*(long *)piVar2 + -0x18) + 0x20) & 5) == 0) {
                    /* try { // try from 002eb910 to 002eb913 has its CatchHandler @ 002eba54 */
    Value::Value((Value *)&local_1a8,local_210);
                    /* try { // try from 002eb91c to 002eb91f has its CatchHandler @ 002ebb00 */
    Value::operator=(param_2,(Value *)&local_1a8);
    uVar1 = 1;
    Value::~Value((Value *)&local_1a8);
  }
  else {
    local_1e8[0] = auStack_1d8;
    FUN_002e82a0((string *)local_1e8,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 002eb800 to 002eb803 has its CatchHandler @ 002eba4c */
    puVar3 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_1e8,0,0,"\'",1);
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
                    /* try { // try from 002eb9f8 to 002eb9fb has its CatchHandler @ 002eb9fc */
      std::__throw_length_error("basic_string::append");
    }
                    /* try { // try from 002eb860 to 002eb863 has its CatchHandler @ 002eb9fc */
    puVar3 = (undefined8 *)
             std::__cxx11::string::_M_append((string *)&local_1c8,"\' is not a number.",0x12);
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
                    /* try { // try from 002eb8ac to 002eb8af has its CatchHandler @ 002ebae0 */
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
  }
  local_180 = &PTR__istringstream_004b2678;
  local_170 = &PTR__stringbuf_004b2580;
  local_108[0] = &PTR__istringstream_004b26a0;
  if (local_128[0] != acStack_118) {
    operator_delete(local_128[0]);
  }
  local_170 = &PTR__streambuf_004b3c38;
  std::locale::~locale(alStack_138);
  local_178 = 0;
  local_108[0] = &PTR__ios_004b2370;
  local_180 = (undefined **)&DAT_004b2608;
  std::ios_base::~ios_base((ios_base *)local_108);
  if (local_208 != auStack_1f8) {
    operator_delete(local_208);
  }
  return uVar1;
}

