// 功能：功能未能确认；可见对 std::__throw_logic_error、std::__cxx11::string::_M_create 的调用。
// rea decompile_all
// name: Json::OurReader::decodeDouble
// address: 0x182980
// body: available
// range: 0x182980-0x182e63 inclusive
// range: 0x182eb4-0x182ed7 inclusive
// range: 0x182ee0-0x182eeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x182e60 to 0x136010 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182ec8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182ed4 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x182ee8 to 0x1374c0 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions with
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Json::OurReader::decodeDouble(Json::OurReader::Token&, Json::Value&) */

undefined1 __thiscall Json::OurReader::decodeDouble(OurReader *this,Token *param_1,Value *param_2)

{
  undefined1 *puVar1;
  code **__src;
  undefined1 uVar2;
  istream *piVar3;
  code *pcVar4;
  undefined8 *puVar5;
  code **local_208;
  code *local_200;
  code *local_1f8 [2];
  undefined8 **local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8 [2];
  code *local_1c8;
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
  code **local_128;
  code *local_120;
  code *local_118 [2];
  code *local_108 [27];
  undefined8 local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_208 = local_1f8;
  puVar1 = *(undefined1 **)(param_1 + 8);
  if (puVar1 == (undefined1 *)0x0 && *(long *)(param_1 + 0x10) != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  pcVar4 = (code *)(*(long *)(param_1 + 0x10) - (long)puVar1);
  local_180[0] = pcVar4;
  if (pcVar4 < (code *)0x10) {
    if (pcVar4 == (code *)0x1) {
      local_1f8[0] = (code *)CONCAT71(local_1f8[0]._1_7_,*puVar1);
    }
    else if (pcVar4 != (code *)0x0) goto LAB_00182d90;
  }
  else {
    local_208 = (code **)std::__cxx11::string::_M_create((ulong *)&local_208,(ulong)local_180);
    local_1f8[0] = local_180[0];
LAB_00182d90:
    memcpy(local_208,puVar1,(size_t)pcVar4);
  }
  local_200 = local_180[0];
  *(code *)((long)local_208 + (long)local_180[0]) = (code)0x0;
  std::ios_base::ios_base((ios_base *)local_108);
  pcVar4 = ___cxa_guard_abort;
  local_28 = 0;
  local_30 = 0;
  local_27 = 0;
  local_108[0] = std::condition_variable::notify_all;
  local_180[0] = ___cxa_guard_abort;
  uStack_18 = 0;
  local_20 = 0;
  uStack_8 = 0;
  local_10 = 0;
  *(undefined8 *)((long)local_180 + *(long *)(___cxa_guard_abort + -0x18)) = __M_erase;
  local_180[1] = (code *)0x0;
                    /* try { // try from 00182a50 to 00182a53 has its CatchHandler @ 00182f40 */
  std::ios::init((streambuf *)((long)local_180 + *(long *)(pcVar4 + -0x18)));
  local_180[0] = fclose;
  local_180[2] = memcmp;
  local_180[3] = (code *)0x0;
  local_180[4] = (code *)0x0;
  local_180[5] = (code *)0x0;
  local_180[6] = (code *)0x0;
  local_180[7] = (code *)0x0;
  local_180[8] = (code *)0x0;
  local_108[0] = pthread_create;
  std::locale::locale(alStack_138);
  pcVar4 = local_200;
  __src = local_208;
  local_130 = 0;
  local_128 = local_118;
  local_180[2] = std::type_info::~type_info;
  if ((code *)((long)local_208 + (long)local_200) != (code *)0x0 && local_208 == (code **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00182ee8 to 00182eeb has its CatchHandler @ 00182eec */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c8 = local_200;
  if (local_200 < (code *)0x10) {
    if (local_200 == (code *)0x1) {
      local_118[0] = (code *)CONCAT71(local_118[0]._1_7_,*(undefined1 *)local_208);
    }
    else if (local_200 != (code *)0x0) goto LAB_00182dc4;
  }
  else {
                    /* try { // try from 00182db4 to 00182db7 has its CatchHandler @ 00182eec */
    local_128 = (code **)std::__cxx11::string::_M_create((ulong *)&local_128,(ulong)&local_1c8);
    local_118[0] = local_1c8;
LAB_00182dc4:
    memcpy(local_128,__src,(size_t)pcVar4);
  }
  *(code *)((long)local_128 + (long)local_1c8) = (code)0x0;
  local_130 = 8;
  local_120 = local_1c8;
                    /* try { // try from 00182b04 to 00182b07 has its CatchHandler @ 00182f48 */
  std::__cxx11::stringbuf::_M_sync((char *)(local_180 + 2),(ulong)local_128,0);
                    /* try { // try from 00182b10 to 00182b13 has its CatchHandler @ 00182f68 */
  std::ios::init((streambuf *)local_108);
                    /* try { // try from 00182b1c to 00182b1f has its CatchHandler @ 00182ed8 */
  piVar3 = std::istream::_M_extract<double>((double *)local_180);
  if ((*(uint *)(piVar3 + *(long *)(*(long *)piVar3 + -0x18) + 0x20) & 5) == 0) {
                    /* try { // try from 00182d50 to 00182d53 has its CatchHandler @ 00182ed8 */
    Value::Value((Value *)&local_1a8,0.0);
                    /* try { // try from 00182d5c to 00182d5f has its CatchHandler @ 00182f78 */
    Value::operator=(param_2,(Value *)&local_1a8);
    uVar2 = 1;
    Value::~Value((Value *)&local_1a8);
    goto LAB_00182c90;
  }
  puVar1 = *(undefined1 **)(param_1 + 8);
  local_1e8 = local_1d8;
  if (*(long *)(param_1 + 0x10) != 0 && puVar1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00182ed4 to 00182ed7 has its CatchHandler @ 00182ed8 */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  puVar5 = (undefined8 *)(*(long *)(param_1 + 0x10) - (long)puVar1);
  local_1a8 = puVar5;
  if (puVar5 < (undefined8 *)0x10) {
    if (puVar5 == (undefined8 *)0x1) {
      local_1d8[0] = (undefined8 *)CONCAT71(local_1d8[0]._1_7_,*puVar1);
    }
    else if (puVar5 != (undefined8 *)0x0) goto LAB_00182e1c;
  }
  else {
                    /* try { // try from 00182e0c to 00182e0f has its CatchHandler @ 00182ed8 */
    local_1e8 = (undefined8 **)
                std::__cxx11::string::_M_create((ulong *)&local_1e8,(ulong)&local_1a8);
    local_1d8[0] = local_1a8;
LAB_00182e1c:
    memcpy(local_1e8,puVar1,(size_t)puVar5);
  }
  local_1e0 = local_1a8;
  *(undefined1 *)((long)local_1e8 + (long)local_1a8) = 0;
                    /* try { // try from 00182b9c to 00182b9f has its CatchHandler @ 00182fa8 */
  puVar5 = (undefined8 *)std::__cxx11::string::_M_replace((ulong)&local_1e8,0,(char *)0x0,0x1a2620);
  local_1c8 = (code *)&local_1b8;
  if ((code *)*puVar5 == (code *)(puVar5 + 2)) {
    local_1b8 = puVar5[2];
    uStack_1b0 = puVar5[3];
  }
  else {
    local_1b8 = puVar5[2];
    local_1c8 = (code *)*puVar5;
  }
  local_1c0 = puVar5[1];
  *puVar5 = puVar5 + 2;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
  if (0x7fffffffffffffffU - local_1c0 < 0x12) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00182e60 to 00182e63 has its CatchHandler @ 00182e64 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00182bfc to 00182bff has its CatchHandler @ 00182e64 */
  puVar5 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_1c8,0x1a2628);
  local_1a8 = &local_198;
  if ((undefined8 *)*puVar5 == puVar5 + 2) {
    local_198 = puVar5[2];
    uStack_190 = puVar5[3];
  }
  else {
    local_198 = puVar5[2];
    local_1a8 = (undefined8 *)*puVar5;
  }
  local_1a0 = puVar5[1];
  *puVar5 = puVar5 + 2;
  puVar5[1] = 0;
  *(undefined1 *)(puVar5 + 2) = 0;
                    /* try { // try from 00182c48 to 00182c4b has its CatchHandler @ 00182f88 */
  uVar2 = addError(this,(string *)&local_1a8,param_1,(char *)0x0);
  if (local_1a8 != &local_198) {
    operator_delete(local_1a8);
  }
  if (local_1c8 != (code *)&local_1b8) {
    operator_delete(local_1c8);
  }
  if (local_1e8 != local_1d8) {
    operator_delete(local_1e8);
  }
LAB_00182c90:
  local_180[0] = fclose;
  local_180[2] = std::type_info::~type_info;
  local_108[0] = pthread_create;
  if (local_128 != local_118) {
    operator_delete(local_128);
  }
  local_180[2] = memcmp;
  std::locale::~locale(alStack_138);
  local_180[0] = ___cxa_guard_abort;
  *(undefined8 *)((long)local_180 + *(long *)(___cxa_guard_abort + -0x18)) = __M_erase;
  local_180[1] = (code *)0x0;
  local_108[0] = std::condition_variable::notify_all;
  std::ios_base::~ios_base((ios_base *)local_108);
  if (local_208 != local_1f8) {
    operator_delete(local_208);
  }
  return uVar2;
}

