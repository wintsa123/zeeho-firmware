// 功能：功能未能确认；可见对 snprintf、std::__throw_length_error 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::moveOTAResultFile
// address: 0x261488
// body: available
// range: 0x261488-0x2618e3 inclusive
// range: 0x261934-0x26193f inclusive
// range: 0x261960-0x26196b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2618e0 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26193c to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x261968 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::moveOTAResultFile(CarbitECSDK::OTAManager::OTAResult&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::moveOTAResultFile(OTAManager *this,OTAResult *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  char *local_148 [2];
  char acStack_138 [16];
  char *local_128 [2];
  char acStack_118 [16];
  char *local_108 [2];
  char acStack_f8 [16];
  undefined1 *local_e8;
  long local_e0;
  undefined1 auStack_d8 [16];
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 *local_a8 [2];
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_78 [16];
  char acStack_68 [104];
  
  snprintf(acStack_68,100,"%d",*(int *)(param_1 + 0x60));
  local_e8 = auStack_d8;
  FUN_0025f3f8((string *)&local_e8,*(long *)(this + 0x20),
               *(long *)(this + 0x20) + *(long *)(this + 0x28));
  if (local_e0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00261968 to 0026196b has its CatchHandler @ 0026196c */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00261508 to 0026150b has its CatchHandler @ 0026196c */
  std::__cxx11::string::_M_append((string *)&local_e8,"/",1);
                    /* try { // try from 00261514 to 00261517 has its CatchHandler @ 00261b0c */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_e8,*(char **)(param_1 + 0x18),*(ulong *)(param_1 + 0x20));
  local_c8 = &local_b8;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_b8 = puVar2[2];
    uStack_b0 = puVar2[3];
  }
  else {
    local_b8 = puVar2[2];
    local_c8 = (undefined8 *)*puVar2;
  }
  local_c0 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 00261564 to 00261567 has its CatchHandler @ 00261ae4 */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 00261578 to 0026157b has its CatchHandler @ 00261adc */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 00261594 to 00261597 has its CatchHandler @ 00261a80 */
  std::operator+((string *)local_88,".bin");
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8 != &local_b8) {
    operator_delete(local_c8);
  }
  if (local_e8 != auStack_d8) {
    operator_delete(local_e8);
  }
  local_e8 = auStack_d8;
                    /* try { // try from 002615fc to 002615ff has its CatchHandler @ 00261a78 */
  FUN_0025f3f8((string *)&local_e8,*(long *)(this + 0x20),
               *(long *)(this + 0x20) + *(long *)(this + 0x28));
  if (local_e0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0026193c to 0026193f has its CatchHandler @ 00261940 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0026161c to 0026161f has its CatchHandler @ 00261940 */
  std::__cxx11::string::_M_append((string *)&local_e8,"/",1);
                    /* try { // try from 00261628 to 0026162b has its CatchHandler @ 002619f0 */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_e8,*(char **)(param_1 + 0x18),*(ulong *)(param_1 + 0x20));
  local_c8 = &local_b8;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_b8 = puVar2[2];
    uStack_b0 = puVar2[3];
  }
  else {
    local_b8 = puVar2[2];
    local_c8 = (undefined8 *)*puVar2;
  }
  local_c0 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 0026166c to 0026166f has its CatchHandler @ 00261a70 */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 0026167c to 0026167f has its CatchHandler @ 00261a68 */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 00261694 to 00261697 has its CatchHandler @ 00261a20 */
  std::operator+((string *)local_88,".md5");
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8 != &local_b8) {
    operator_delete(local_c8);
  }
  if (local_e8 != auStack_d8) {
    operator_delete(local_e8);
  }
  local_e8 = auStack_d8;
                    /* try { // try from 002616fc to 002616ff has its CatchHandler @ 00261a18 */
  FUN_0025f3f8((string *)&local_e8,*(long *)(this + 0x20),
               *(long *)(this + 0x20) + *(long *)(this + 0x28));
  if (local_e0 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 002618e0 to 002618e3 has its CatchHandler @ 002618e4 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 0026171c to 0026171f has its CatchHandler @ 002618e4 */
  std::__cxx11::string::_M_append((string *)&local_e8,"/",1);
                    /* try { // try from 00261728 to 0026172b has its CatchHandler @ 00261a10 */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_e8,*(char **)(param_1 + 0x18),*(ulong *)(param_1 + 0x20));
  local_c8 = &local_b8;
  if ((undefined8 *)*puVar2 == puVar2 + 2) {
    local_b8 = puVar2[2];
    uStack_b0 = puVar2[3];
  }
  else {
    local_b8 = puVar2[2];
    local_c8 = (undefined8 *)*puVar2;
  }
  local_c0 = puVar2[1];
  *puVar2 = puVar2 + 2;
  puVar2[1] = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
                    /* try { // try from 0026176c to 0026176f has its CatchHandler @ 00261b14 */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 0026177c to 0026177f has its CatchHandler @ 002619a8 */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 00261794 to 00261797 has its CatchHandler @ 00261aec */
  std::operator+((string *)local_88,".png");
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8 != &local_b8) {
    operator_delete(local_c8);
  }
  if (local_e8 != auStack_d8) {
    operator_delete(local_e8);
  }
  iVar1 = rename(*(char **)(param_1 + 0x110),local_148[0]);
  if (((iVar1 == 0) && (iVar1 = rename(*(char **)(param_1 + 0x130),local_128[0]), iVar1 == 0)) &&
     (iVar1 = rename(*(char **)(param_1 + 0x150),local_108[0]), iVar1 == 0)) {
                    /* try { // try from 00261824 to 0026183f has its CatchHandler @ 00261990 */
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x130),(string *)local_128);
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x110),(string *)local_148);
    std::__cxx11::string::_M_assign((string *)(param_1 + 0x150),(string *)local_108);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffffd;
  }
  if (local_108[0] != acStack_f8) {
    operator_delete(local_108[0]);
  }
  if (local_128[0] != acStack_118) {
    operator_delete(local_128[0]);
  }
  if (local_148[0] != acStack_138) {
    operator_delete(local_148[0]);
  }
  return uVar3;
}

