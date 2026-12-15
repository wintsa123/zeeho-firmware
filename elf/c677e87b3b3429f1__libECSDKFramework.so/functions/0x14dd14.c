// 功能：功能未能确认；可见对 ecLog、AEvent::findInt32 的调用。
// rea decompile_all
// name: FUN_0014dd14
// address: 0x14dd14
// body: available
// range: 0x14dd14-0x14dd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014dd14(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  AEvent *pAVar4;
  int iStack_48;
  int iStack_44;
  undefined1 *apuStack_40 [2];
  undefined1 auStack_30 [16];
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection");
  apuStack_40[0] = auStack_30;
  iStack_48 = 0;
  iStack_44 = 0;
  pAVar4 = (AEvent *)*param_2;
  FUN_0014d108((string *)apuStack_40,"start","");
  cVar1 = AEvent::findInt32(pAVar4,(string *)apuStack_40,&iStack_48);
  if (cVar1 == '\0') {
    if (apuStack_40[0] != auStack_30) {
      operator_delete(apuStack_40[0]);
    }
  }
  else {
    apuStack_20[0] = auStack_10;
    pAVar4 = (AEvent *)*param_2;
    FUN_0014d108((string *)apuStack_20,"stop","");
    cVar1 = AEvent::findInt32(pAVar4,(string *)apuStack_20,&iStack_44);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
    }
    if (apuStack_40[0] != auStack_30) {
      operator_delete(apuStack_40[0]);
    }
    if (cVar1 != '\0') {
      plVar3 = (long *)CarbitECSDK::ECSDK::getInstance();
      iVar2 = (**(code **)(*plVar3 + 0x278))(plVar3,iStack_48,iStack_44);
      if (iVar2 == 0) {
        ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection successfully");
        return 0;
      }
      ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleInputSelection failed, return value: %d",
            iVar2);
      return iVar2;
    }
  }
  ecLog(0x10,4,"ERROR","[ECSDKAPPManagerImpl]:handleInputSelection int32 Variant failed");
  return -2;
}

