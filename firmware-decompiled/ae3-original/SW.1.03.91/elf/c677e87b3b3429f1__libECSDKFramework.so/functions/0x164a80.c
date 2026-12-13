// 功能：ECSDKFrameContext：检查 Version。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKFrameContext::checkVersion
// address: 0x164a80
// body: available
// range: 0x164a80-0x164be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKFrameContext::checkVersion(Json::Value const&) */

bool __thiscall
ECSDKFrameWork::ECSDKFrameContext::checkVersion(ECSDKFrameContext *this,Value *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *local_40;
  size_t local_38;
  undefined1 local_30 [16];
  undefined1 *local_20;
  size_t sStack_18;
  undefined1 auStack_10 [16];
  
  local_40 = local_30;
  local_20 = auStack_10;
  local_38 = 0;
  local_30[0] = 0;
                    /* try { // try from 00164ac8 to 00164acb has its CatchHandler @ 00164c44 */
  FUN_00164680((string *)&local_20,"auth_versionName","");
                    /* try { // try from 00164adc to 00164adf has its CatchHandler @ 00164c20 */
  bVar2 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_20,(string *)&local_40);
  if (local_20 != auStack_10) {
    operator_delete(local_20);
  }
  if (bVar2) {
    local_20 = auStack_10;
                    /* try { // try from 00164b1c to 00164b1f has its CatchHandler @ 00164c44 */
    FUN_00164680((string *)&local_20,&DAT_0019dd30,&DAT_0019dd3f);
    puVar4 = local_20;
    puVar1 = local_40;
    if ((local_38 != sStack_18) ||
       ((local_38 != 0 && (iVar3 = memcmp(local_40,local_20,local_38), iVar3 != 0)))) {
                    /* try { // try from 00164b58 to 00164b5b has its CatchHandler @ 00164be4 */
      ecLog(0x10,4,"ERROR",
            "The version of the header file is %s, the version of the library is %s !",puVar1,puVar4
           );
      bVar2 = false;
      puVar4 = local_20;
    }
    if (puVar4 != auStack_10) {
      operator_delete(puVar4);
    }
  }
  else {
                    /* try { // try from 00164b98 to 00164b9b has its CatchHandler @ 00164c44 */
    ecLog(0x10,4,"ERROR","No parameter auth_versionName has been set!");
  }
  if (local_40 != local_30) {
    operator_delete(local_40);
  }
  return bVar2;
}

