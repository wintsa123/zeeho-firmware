// 功能：ECSDKFrameContext：初始化 Auth。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::initAuth
// address: 0x164c58
// body: available
// range: 0x164c58-0x164fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameContext::initAuth(Json::Value const&) */

void __thiscall ECSDKFrameWork::ECSDKFrameContext::initAuth(ECSDKFrameContext *this,Value *param_1)

{
  size_t sVar1;
  bool bVar2;
  int iVar3;
  uint local_8c;
  uint local_88;
  uint local_84;
  undefined1 *local_80;
  ulong uStack_78;
  undefined1 local_70 [16];
  undefined1 *local_60;
  ulong uStack_58;
  undefined1 local_50 [16];
  undefined1 *local_40;
  ulong uStack_38;
  undefined1 local_30 [16];
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (((DAT_001d4060 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001d4060), iVar3 != 0)) {
    DAT_001d4068 = &DAT_001d4078;
    DAT_001d4070 = 0;
    DAT_001d4078 = 0;
    __cxa_guard_release(&DAT_001d4060);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_001d4068,&PTR_LOOP_001d15d8);
  }
  local_60 = local_50;
  local_80 = local_70;
  local_40 = local_30;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  uStack_78 = 0;
  local_70[0] = 0;
  uStack_58 = 0;
  local_50[0] = 0;
  uStack_38 = 0;
  local_30[0] = 0;
  memset(this + 0x248,0,0x1110);
  local_20[0] = auStack_10;
                    /* try { // try from 00164cf4 to 00164cf7 has its CatchHandler @ 00164fd4 */
  FUN_00164680((string *)local_20,"auth_uuid","");
                    /* try { // try from 00164d08 to 00164d0b has its CatchHandler @ 0016506c */
  bVar2 = getValue<std::__cxx11::string>(this,param_1,(string *)local_20,(string *)&local_80);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar2) {
    sVar1 = uStack_78;
    if (0x3ff < uStack_78) {
      sVar1 = 0x3ff;
    }
    memcpy(this + 0x248,local_80,sVar1);
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00164d60 to 00164d63 has its CatchHandler @ 00164fd4 */
  FUN_00164680((string *)local_20,&DAT_0019ddd0,&DAT_0019ddd8);
                    /* try { // try from 00164d74 to 00164d77 has its CatchHandler @ 00165068 */
  bVar2 = getValue<std::__cxx11::string>(this,param_1,(string *)local_20,(string *)&local_60);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar2) {
    sVar1 = uStack_58;
    if (0x3ff < uStack_58) {
      sVar1 = 0x3ff;
    }
    memcpy(this + 0x648,local_60,sVar1);
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00164dcc to 00164dcf has its CatchHandler @ 00164fd4 */
  FUN_00164680((string *)local_20,"auth_versionName","");
                    /* try { // try from 00164de0 to 00164de3 has its CatchHandler @ 00165064 */
  bVar2 = getValue<std::__cxx11::string>(this,param_1,(string *)local_20,(string *)&local_40);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar2) {
    sVar1 = uStack_38;
    if (0x3ff < uStack_38) {
      sVar1 = 0x3ff;
    }
    memcpy(this + 0xa48,local_40,sVar1);
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00164e38 to 00164e3b has its CatchHandler @ 00164fd4 */
  FUN_00164680((string *)local_20,"auth_versionCode","");
                    /* try { // try from 00164e4c to 00164e4f has its CatchHandler @ 00165060 */
  bVar2 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_8c);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar2) {
    *(uint *)(this + 0xe48) = local_8c;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00164e94 to 00164e97 has its CatchHandler @ 00164fd4 */
  FUN_00164680((string *)local_20,"auth_flavor","");
                    /* try { // try from 00164ea8 to 00164eab has its CatchHandler @ 00165040 */
  bVar2 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_88);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar2) {
    *(uint *)(this + 0xe50) = local_88;
  }
  else {
    *(undefined4 *)(this + 0xe50) = 0;
  }
  local_20[0] = auStack_10;
                    /* try { // try from 00164ef0 to 00164ef3 has its CatchHandler @ 00164fd4 */
  FUN_00164680((string *)local_20,"auth_authCheckMode","");
                    /* try { // try from 00164f04 to 00164f07 has its CatchHandler @ 0016501c */
  bVar2 = getValue<unsigned_int>(this,param_1,(string *)local_20,&local_84);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  if (bVar2) {
    *(uint *)(this + 0xe4c) = local_84;
  }
  else {
    *(undefined4 *)(this + 0xe4c) = 0;
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  if (local_60 != local_50) {
    operator_delete(local_60);
  }
  if (local_80 != local_70) {
    operator_delete(local_80);
  }
  return;
}

