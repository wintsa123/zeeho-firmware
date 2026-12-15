// 功能：功能未能确认；可见对 snprintf、std::__throw_length_error 的调用。
// rea decompile_all
// name: CarbitECSDK::OTAManager::getTmpPath
// address: 0x261b20
// body: available
// range: 0x261b20-0x261f23 inclusive
// range: 0x261f48-0x261f53 inclusive
// range: 0x261f58-0x261f63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x261f20 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x261f50 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x261f60 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::getTmpPath(std::__cxx11::string const&, int, std::__cxx11::string&,
   std::__cxx11::string&, std::__cxx11::string&) */

void __thiscall
CarbitECSDK::OTAManager::getTmpPath
          (OTAManager *this,string *param_1,int param_2,string *param_3,string *param_4,
          string *param_5)

{
  undefined8 *puVar1;
  undefined1 *local_108;
  long local_100;
  undefined1 auStack_f8 [16];
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8 [2];
  undefined1 auStack_b8 [16];
  undefined1 *local_a8 [2];
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_78 [16];
  char acStack_68 [104];
  
  snprintf(acStack_68,100,"%d",param_2);
  local_108 = auStack_f8;
  FUN_0025f3f8((string *)&local_108,*(long *)(this + 0x40),
               *(long *)(this + 0x40) + *(long *)(this + 0x48));
  if (local_100 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00261f50 to 00261f53 has its CatchHandler @ 00261f54 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00261ba4 to 00261ba7 has its CatchHandler @ 00261f54 */
  std::__cxx11::string::_M_append((string *)&local_108,"/",1);
                    /* try { // try from 00261bb0 to 00261bb3 has its CatchHandler @ 00262020 */
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_108,*(char **)param_1,*(ulong *)(param_1 + 8));
  local_e8 = &local_d8;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_d8 = puVar1[2];
    uStack_d0 = puVar1[3];
  }
  else {
    local_d8 = puVar1[2];
    local_e8 = (undefined8 *)*puVar1;
  }
  local_e0 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 00261c00 to 00261c03 has its CatchHandler @ 00262038 */
  std::operator+((string *)&local_e8,".");
                    /* try { // try from 00261c14 to 00261c17 has its CatchHandler @ 00262014 */
  std::operator+((string *)local_c8,acStack_68);
                    /* try { // try from 00261c2c to 00261c2f has its CatchHandler @ 00262024 */
  std::operator+((string *)local_a8,".bin");
  std::__cxx11::string::operator=(param_4,(string *)local_88);
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8[0] != auStack_b8) {
    operator_delete(local_c8[0]);
  }
  if (local_e8 != &local_d8) {
    operator_delete(local_e8);
  }
  if (local_108 != auStack_f8) {
    operator_delete(local_108);
  }
  local_108 = auStack_f8;
  FUN_0025f3f8((string *)&local_108,*(long *)(this + 0x40),
               *(long *)(this + 0x40) + *(long *)(this + 0x48));
  if (local_100 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00261f60 to 00261f63 has its CatchHandler @ 00261f64 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00261cd4 to 00261cd7 has its CatchHandler @ 00261f64 */
  std::__cxx11::string::_M_append((string *)&local_108,"/",1);
                    /* try { // try from 00261ce0 to 00261ce3 has its CatchHandler @ 00261fcc */
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_108,*(char **)param_1,*(ulong *)(param_1 + 8));
  local_e8 = &local_d8;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_d8 = puVar1[2];
    uStack_d0 = puVar1[3];
  }
  else {
    local_d8 = puVar1[2];
    local_e8 = (undefined8 *)*puVar1;
  }
  local_e0 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 00261d24 to 00261d27 has its CatchHandler @ 00262028 */
  std::operator+((string *)&local_e8,".");
                    /* try { // try from 00261d34 to 00261d37 has its CatchHandler @ 0026200c */
  std::operator+((string *)local_c8,acStack_68);
                    /* try { // try from 00261d48 to 00261d4b has its CatchHandler @ 00261fd4 */
  std::operator+((string *)local_a8,".md5");
  std::__cxx11::string::operator=(param_3,(string *)local_88);
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8[0] != auStack_b8) {
    operator_delete(local_c8[0]);
  }
  if (local_e8 != &local_d8) {
    operator_delete(local_e8);
  }
  if (local_108 != auStack_f8) {
    operator_delete(local_108);
  }
  local_108 = auStack_f8;
  FUN_0025f3f8((string *)&local_108,*(long *)(this + 0x40),
               *(long *)(this + 0x40) + *(long *)(this + 0x48));
  if (local_100 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00261f20 to 00261f23 has its CatchHandler @ 00261f24 */
    std::__throw_length_error("basic_string::append");
  }
                    /* try { // try from 00261df0 to 00261df3 has its CatchHandler @ 00261f24 */
  std::__cxx11::string::_M_append((string *)&local_108,"/",1);
                    /* try { // try from 00261dfc to 00261dff has its CatchHandler @ 0026202c */
  puVar1 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)&local_108,*(char **)param_1,*(ulong *)(param_1 + 8));
  local_e8 = &local_d8;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_d8 = puVar1[2];
    uStack_d0 = puVar1[3];
  }
  else {
    local_d8 = puVar1[2];
    local_e8 = (undefined8 *)*puVar1;
  }
  local_e0 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
                    /* try { // try from 00261e40 to 00261e43 has its CatchHandler @ 00262018 */
  std::operator+((string *)&local_e8,".");
                    /* try { // try from 00261e50 to 00261e53 has its CatchHandler @ 00262030 */
  std::operator+((string *)local_c8,acStack_68);
                    /* try { // try from 00261e64 to 00261e67 has its CatchHandler @ 00261f68 */
  std::operator+((string *)local_a8,".png");
  std::__cxx11::string::operator=(param_5,(string *)local_88);
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8[0] != auStack_b8) {
    operator_delete(local_c8[0]);
  }
  if (local_e8 != &local_d8) {
    operator_delete(local_e8);
  }
  if (local_108 != auStack_f8) {
    operator_delete(local_108);
  }
  return;
}

