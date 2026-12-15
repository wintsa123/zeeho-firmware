// 功能：ECSDKOTAManagerImpl：处理 CheckOTAUpdate。
// rea decompile_all
// name: ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate
// address: 0x171b90
// body: available
// range: 0x171b90-0x171dd7 inclusive
// range: 0x171e54-0x171e5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate(std::shared_ptr<AEvent> const&) */

undefined4 __thiscall
ECSDKFrameWork::ECSDKOTAManagerImpl::handleCheckOTAUpdate
          (ECSDKOTAManagerImpl *this,shared_ptr *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  undefined4 uVar4;
  long *plVar5;
  AEvent *pAVar6;
  int local_48;
  int local_44;
  ulong *local_40;
  size_t local_38;
  ulong local_30 [2];
  ulong *local_20;
  size_t local_18;
  ulong local_10 [2];
  
  local_40 = local_30;
  pAVar6 = *(AEvent **)param_1;
  local_48 = 0;
  local_44 = 0;
                    /* try { // try from 00171bd0 to 00171bd3 has its CatchHandler @ 00171e20 */
  FUN_001716e0((string *)&local_40,"language","");
                    /* try { // try from 00171be0 to 00171be3 has its CatchHandler @ 00171dfc */
  cVar3 = AEvent::findInt32(pAVar6,(string *)&local_40,&local_48);
  if (cVar3 == '\0') {
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
  }
  else {
    local_20 = local_10;
    pAVar6 = *(AEvent **)param_1;
                    /* try { // try from 00171c60 to 00171c63 has its CatchHandler @ 00171e5c */
    FUN_001716e0((string *)&local_20,&DAT_001a06b0,&DAT_001a06b4);
                    /* try { // try from 00171c70 to 00171c73 has its CatchHandler @ 00171e2c */
    cVar3 = AEvent::findInt32(pAVar6,(string *)&local_20,&local_44);
    if (local_20 != local_10) {
      operator_delete(local_20);
    }
    if (local_40 != local_30) {
      operator_delete(local_40);
    }
    if (cVar3 != '\0') {
      ecLog(0x10,2,&DAT_00198d20,"[ECSDKOTAManagerImpl]:handleCheckOTAUpdate language:%d,mode:%d",
            local_48,local_44);
      local_40 = local_30;
      local_38 = 0;
      local_30[0] = local_30[0] & 0xffffffffffffff00;
                    /* try { // try from 00171cd8 to 00171d53 has its CatchHandler @ 00171dd8 */
      ECSDKHelper::transferLanguage_abi_cxx11_((ECSDKHelper *)&local_20,local_48);
      uVar2 = local_30[0];
      puVar1 = local_40;
      if (local_20 == local_10) {
        if (local_18 != 0) {
          if (local_18 == 1) {
            *(undefined1 *)local_40 = (undefined1)local_10[0];
          }
          else {
            memcpy(local_40,local_20,local_18);
          }
        }
        *(undefined1 *)((long)local_40 + local_18) = 0;
        local_38 = local_18;
      }
      else {
        if (local_40 != local_30) {
          local_40 = local_20;
          local_38 = local_18;
          local_30[0] = local_10[0];
          if (puVar1 != (ulong *)0x0) {
            local_20 = puVar1;
            local_10[0] = uVar2;
            goto LAB_00171d18;
          }
        }
        local_30[0] = local_10[0];
        local_38 = local_18;
        local_40 = local_20;
        local_20 = local_10;
      }
LAB_00171d18:
      local_18 = 0;
      *(undefined1 *)local_20 = 0;
      if (local_20 != local_10) {
        operator_delete(local_20);
      }
      plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
      uVar4 = (**(code **)(*plVar5 + 0x238))
                        (plVar5,*(undefined8 *)(this + 0x110),*(undefined8 *)(this + 0x130),local_40
                         ,local_44);
      if (local_40 == local_30) {
        return uVar4;
      }
      operator_delete(local_40);
      return uVar4;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKOTAManagerImpl]:handleCheckOTAUpdate find INT32 error");
  return 0xfffffffe;
}

