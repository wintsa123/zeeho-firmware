// 功能：OTAManager：移除 OTAResultFile。
// rea decompile_all
// name: CarbitECSDK::OTAManager::removeOTAResultFile
// address: 0x262040
// body: available
// range: 0x262040-0x26251f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::removeOTAResultFile(CarbitECSDK::OTAManager::OTAFile const&) */

void __thiscall CarbitECSDK::OTAManager::removeOTAResultFile(OTAManager *this,OTAFile *param_1)

{
  string *psVar1;
  undefined8 *puVar2;
  undefined1 *local_188 [2];
  undefined1 auStack_178 [16];
  char *local_168;
  char acStack_158 [16];
  char *local_148;
  char acStack_138 [16];
  char *local_128;
  char acStack_118 [16];
  char *local_108;
  char acStack_f8 [16];
  undefined1 *local_e8 [2];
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
  
  psVar1 = (string *)(this + 0x20);
  snprintf(acStack_68,100,"%d",*(int *)(param_1 + 0x28));
  local_188[0] = auStack_178;
  FUN_0025f3f8((string *)local_188,&DAT_003ec588,&DAT_003ec589);
                    /* try { // try from 002620b4 to 002620b7 has its CatchHandler @ 00262710 */
  std::operator+(psVar1,(string *)local_188);
                    /* try { // try from 002620c0 to 002620c3 has its CatchHandler @ 00262520 */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)local_e8,*(char **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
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
                    /* try { // try from 00262118 to 0026211b has its CatchHandler @ 002626fc */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 00262130 to 00262133 has its CatchHandler @ 002626f4 */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 0026214c to 0026214f has its CatchHandler @ 0026269c */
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
  if (local_e8[0] != auStack_d8) {
    operator_delete(local_e8[0]);
  }
                    /* try { // try from 002621ac to 002621af has its CatchHandler @ 00262694 */
  std::operator+(psVar1,(string *)local_188);
                    /* try { // try from 002621b8 to 002621bb has its CatchHandler @ 00262638 */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)local_e8,*(char **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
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
                    /* try { // try from 002621fc to 002621ff has its CatchHandler @ 0026268c */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 0026220c to 0026220f has its CatchHandler @ 00262658 */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 00262228 to 0026222b has its CatchHandler @ 0026274c */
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
  if (local_e8[0] != auStack_d8) {
    operator_delete(local_e8[0]);
  }
                    /* try { // try from 00262288 to 0026228b has its CatchHandler @ 00262744 */
  std::operator+(psVar1,(string *)local_188);
                    /* try { // try from 00262294 to 00262297 has its CatchHandler @ 00262618 */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)local_e8,*(char **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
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
                    /* try { // try from 002622d8 to 002622db has its CatchHandler @ 002627d4 */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 002622e8 to 002622eb has its CatchHandler @ 002627cc */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 00262304 to 00262307 has its CatchHandler @ 00262774 */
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
  if (local_e8[0] != auStack_d8) {
    operator_delete(local_e8[0]);
  }
                    /* try { // try from 00262364 to 00262367 has its CatchHandler @ 0026276c */
  std::operator+(psVar1,(string *)local_188);
                    /* try { // try from 00262370 to 00262373 has its CatchHandler @ 0026256c */
  puVar2 = (undefined8 *)
           std::__cxx11::string::_M_append
                     ((string *)local_e8,*(char **)(param_1 + 8),*(ulong *)(param_1 + 0x10));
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
                    /* try { // try from 002623b4 to 002623b7 has its CatchHandler @ 00262610 */
  std::operator+((string *)&local_c8,".");
                    /* try { // try from 002623c4 to 002623c7 has its CatchHandler @ 002625dc */
  std::operator+((string *)local_a8,acStack_68);
                    /* try { // try from 002623dc to 002623df has its CatchHandler @ 00262724 */
  std::operator+((string *)local_88,".msg");
  if (local_88[0] != auStack_78) {
    operator_delete(local_88[0]);
  }
  if (local_a8[0] != auStack_98) {
    operator_delete(local_a8[0]);
  }
  if (local_c8 != &local_b8) {
    operator_delete(local_c8);
  }
  if (local_e8[0] != auStack_d8) {
    operator_delete(local_e8[0]);
  }
  remove(local_168);
  remove(local_148);
  remove(local_128);
  remove(local_108);
  if (local_108 != acStack_f8) {
    operator_delete(local_108);
  }
  if (local_128 != acStack_118) {
    operator_delete(local_128);
  }
  if (local_148 != acStack_138) {
    operator_delete(local_148);
  }
  if (local_168 != acStack_158) {
    operator_delete(local_168);
  }
  if (local_188[0] != auStack_178) {
    operator_delete(local_188[0]);
  }
  return;
}

