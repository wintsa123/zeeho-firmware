// 功能：NetworkOTA：创建 OTAHeaders。
// rea decompile_all
// name: CarbitECSDK::NetworkOTA::createOTAHeaders
// address: 0x25d328
// body: available
// range: 0x25d328-0x25d7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::NetworkOTA::createOTAHeaders(std::__cxx11::string const&) */

undefined8 CarbitECSDK::NetworkOTA::createOTAHeaders(string *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  getXDevice_abi_cxx11_();
                    /* try { // try from 0025d364 to 0025d367 has its CatchHandler @ 0025d8dc */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-DEVICE:",9);
  local_100 = &local_f0;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_f0 = puVar1[2];
    uStack_e8 = puVar1[3];
  }
  else {
    local_f0 = puVar1[2];
    local_100 = (undefined8 *)*puVar1;
  }
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d3c0 to 0025d3c3 has its CatchHandler @ 0025d880 */
  getXClient_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025d3dc to 0025d3df has its CatchHandler @ 0025d85c */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-CLIENT:",9);
  local_e0 = &local_d0;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_d0 = puVar1[2];
    uStack_c8 = puVar1[3];
  }
  else {
    local_d0 = puVar1[2];
    local_e0 = (undefined8 *)*puVar1;
  }
  local_d8 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d43c to 0025d43f has its CatchHandler @ 0025d854 */
  getXSign(param_1);
                    /* try { // try from 0025d458 to 0025d45b has its CatchHandler @ 0025d834 */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-SIGN:",7);
  local_c0 = &local_b0;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_b0 = puVar1[2];
    uStack_a8 = puVar1[3];
  }
  else {
    local_b0 = puVar1[2];
    local_c0 = (undefined8 *)*puVar1;
  }
  local_b8 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d4b0 to 0025d4b3 has its CatchHandler @ 0025d82c */
  getXToken_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025d4cc to 0025d4cf has its CatchHandler @ 0025d7c4 */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-TOKEN:",8);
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
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d528 to 0025d52b has its CatchHandler @ 0025d8cc */
  getXBiz_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025d544 to 0025d547 has its CatchHandler @ 0025d894 */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-BIZ:",6);
  local_80 = &local_70;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_70 = puVar1[2];
    uStack_68 = puVar1[3];
  }
  else {
    local_70 = puVar1[2];
    local_80 = (undefined8 *)*puVar1;
  }
  local_78 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d5a0 to 0025d5a3 has its CatchHandler @ 0025d9a8 */
  getXUserid_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025d5bc to 0025d5bf has its CatchHandler @ 0025d988 */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-USERID:",9);
  local_60 = &local_50;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_50 = puVar1[2];
    uStack_48 = puVar1[3];
  }
  else {
    local_50 = puVar1[2];
    local_60 = (undefined8 *)*puVar1;
  }
  local_58 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d618 to 0025d61b has its CatchHandler @ 0025d980 */
  getXProject_abi_cxx11_((NetworkOTA *)param_1);
                    /* try { // try from 0025d634 to 0025d637 has its CatchHandler @ 0025d95c */
  puVar1 = (undefined8 *)std::__cxx11::string::_M_replace((string *)local_20,0,0,"X-PROJECT:",10);
  local_40 = &local_30;
  if ((undefined8 *)*puVar1 == puVar1 + 2) {
    local_30 = puVar1[2];
    uStack_28 = puVar1[3];
  }
  else {
    local_30 = puVar1[2];
    local_40 = (undefined8 *)*puVar1;
  }
  local_38 = puVar1[1];
  *puVar1 = puVar1 + 2;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
                    /* try { // try from 0025d68c to 0025d6bf has its CatchHandler @ 0025d90c */
  uVar2 = FUN_00329758(0,local_100);
  uVar2 = FUN_00329758(uVar2,local_e0);
  uVar2 = FUN_00329758(uVar2,local_c0);
  uVar2 = FUN_00329758(uVar2,local_a0);
  uVar2 = FUN_00329758(uVar2,local_80);
  uVar2 = FUN_00329758(uVar2,local_60);
  uVar2 = FUN_00329758(uVar2,local_40);
  if (local_40 != &local_30) {
    operator_delete(local_40);
  }
  if (local_60 != &local_50) {
    operator_delete(local_60);
  }
  if (local_80 != &local_70) {
    operator_delete(local_80);
  }
  if (local_a0 != &local_90) {
    operator_delete(local_a0);
  }
  if (local_c0 != &local_b0) {
    operator_delete(local_c0);
  }
  if (local_e0 != &local_d0) {
    operator_delete(local_e0);
  }
  if (local_100 != &local_f0) {
    operator_delete(local_100);
  }
  return uVar2;
}

