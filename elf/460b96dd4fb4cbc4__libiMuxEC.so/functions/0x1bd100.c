// 功能：功能未能确认；可见对 exception::name、std::__throw_length_error 的调用。
// rea decompile_all
// name: nlohmann::detail::parse_error::create
// address: 0x1bd100
// body: available
// range: 0x1bd100-0x1bd40f inclusive
// range: 0x1bd4b0-0x1bd4bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1bd40c to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1bd4b8 to 0x190e60 <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* nlohmann::detail::parse_error::create(int, unsigned long, std::__cxx11::string const&) */

void __thiscall
nlohmann::detail::parse_error::create(parse_error *this,int param_1,ulong param_2,string *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *in_x8;
  long *local_100;
  long local_f0;
  undefined8 uStack_e8;
  undefined1 *local_e0 [2];
  undefined1 auStack_d0 [16];
  undefined1 *local_c0;
  long local_b8;
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80 [2];
  undefined1 auStack_70 [16];
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  long local_38;
  undefined1 auStack_30 [16];
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar2 = (ulong)(uint)param_1;
  uVar3 = param_2;
  FUN_001ba970((exception *)local_e0,"parse_error");
                    /* try { // try from 001bd14c to 001bd14f has its CatchHandler @ 001bd4cc */
  exception::name((exception *)local_e0,(string *)((ulong)this & 0xffffffff),(int)uVar3);
  if (0x7fffffffffffffffU - local_b8 < 0xb) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bd4b8 to 001bd4bb has its CatchHandler @ 001bd4bc */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001bd174 to 001bd177 has its CatchHandler @ 001bd4bc */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_c0,0x2ede08);
  local_a0 = &local_90;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_90 = puVar1[2];
    uStack_88 = puVar1[3];
  }
  else {
    local_90 = puVar1[2];
    local_a0 = (undefined8 *)*puVar1;
  }
  local_98 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (uVar2 != 0) {
                    /* try { // try from 001bd3b8 to 001bd3bb has its CatchHandler @ 001bd53c */
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x20,"%lu",(string *)local_80,uVar2);
                    /* try { // try from 001bd3d0 to 001bd3d3 has its CatchHandler @ 001bd4c4 */
    std::operator+(" at ",(string *)local_80);
  }
  else {
                    /* try { // try from 001bd1cc to 001bd1cf has its CatchHandler @ 001bd52c */
    FUN_001ba970(local_60,"");
  }
                    /* try { // try from 001bd1e4 to 001bd1e7 has its CatchHandler @ 001bd534 */
  std::operator+((string *)&local_a0,(string *)local_60);
  if (0x7fffffffffffffffU - local_38 < 2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 001bd40c to 001bd40f has its CatchHandler @ 001bd410 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 001bd20c to 001bd20f has its CatchHandler @ 001bd410 */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_40,0x30ee00);
  local_20 = &local_10;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_10 = puVar1[2];
    uStack_8 = puVar1[3];
  }
  else {
    local_10 = puVar1[2];
    local_20 = (undefined8 *)*puVar1;
  }
  local_18 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 001bd258 to 001bd25b has its CatchHandler @ 001bd4e0 */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_append((char *)&local_20,*(ulong *)param_2);
  local_100 = &local_f0;
  if ((long *)*puVar1 == puVar1 + 2) {
    local_f0 = puVar1[2];
    uStack_e8 = puVar1[3];
  }
  else {
    local_f0 = puVar1[2];
    local_100 = (long *)*puVar1;
  }
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  if (local_40 != auStack_30) {
    operator_delete(local_40);
  }
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  if ((uVar2 != 0) && (local_80[0] != auStack_70)) {
    operator_delete(local_80[0]);
  }
  if (local_a0 != &local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != auStack_b0) {
    operator_delete(local_c0);
  }
  if (local_e0[0] != auStack_d0) {
    operator_delete(local_e0[0]);
  }
  *(int *)(in_x8 + 1) = (int)this;
  *in_x8 = &PTR__exception_00346d08;
                    /* try { // try from 001bd348 to 001bd34b has its CatchHandler @ 001bd504 */
  std::runtime_error::runtime_error((runtime_error *)(in_x8 + 2),(char *)local_100);
  in_x8[4] = uVar2;
  *in_x8 = &PTR__parse_error_00346d30;
  if (local_100 != &local_f0) {
    operator_delete(local_100);
  }
  return;
}

