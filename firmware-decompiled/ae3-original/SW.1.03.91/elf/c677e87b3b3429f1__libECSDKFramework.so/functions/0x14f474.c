// 功能：功能未能确认；可见对 ecLog、AEvent::findVariant 的调用。
// rea decompile_all
// name: FUN_0014f474
// address: 0x14f474
// body: available
// range: 0x14f474-0x14f477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014f474(undefined8 param_1,undefined8 *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  AEvent *this;
  long *plStack_48;
  ulong *puStack_40;
  ulong uStack_38;
  ulong auStack_30 [2];
  ulong *puStack_20;
  size_t sStack_18;
  ulong auStack_10 [2];
  
  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords");
  puStack_40 = auStack_30;
  puStack_20 = auStack_10;
  auStack_30[0] = auStack_30[0] & 0xffffffffffffff00;
  this = (AEvent *)*param_2;
  plStack_48 = (long *)0x0;
  uStack_38 = 0;
  FUN_0014d108((string *)&puStack_20,&DAT_00199920,&DAT_00199924);
  cVar3 = AEvent::findVariant(this,(string *)&puStack_20,(ECVariant *)&plStack_48);
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  if (cVar3 == '\0') {
    ecLog(0x10,4,"ERROR",
          "[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords find Variant failed");
    iVar4 = -2;
    goto LAB_0014f53c;
  }
  ecVarCast<std::__cxx11::string>((ECVariant *)&plStack_48);
  uVar2 = auStack_30[0];
  puVar1 = puStack_40;
  if (puStack_20 == auStack_10) {
    sVar6 = sStack_18;
    if (sStack_18 != 0) {
      if (sStack_18 == 1) {
        *(undefined1 *)puStack_40 = (undefined1)auStack_10[0];
        sVar6 = sStack_18;
      }
      else {
        memcpy(puStack_40,puStack_20,sStack_18);
        sVar6 = sStack_18;
      }
    }
    *(undefined1 *)((long)puStack_40 + sVar6) = 0;
    uStack_38 = sVar6;
  }
  else {
    if (puStack_40 != auStack_30) {
      puStack_40 = puStack_20;
      uStack_38 = sStack_18;
      auStack_30[0] = auStack_10[0];
      if (puVar1 != (ulong *)0x0) {
        puStack_20 = puVar1;
        auStack_10[0] = uVar2;
        goto LAB_0014f5c4;
      }
    }
    auStack_30[0] = auStack_10[0];
    uStack_38 = sStack_18;
    puStack_40 = puStack_20;
    puStack_20 = auStack_10;
  }
LAB_0014f5c4:
  sStack_18 = 0;
  *(undefined1 *)puStack_20 = 0;
  if (puStack_20 != auStack_10) {
    operator_delete(puStack_20);
  }
  plVar5 = (long *)CarbitECSDK::ECSDK::getInstance();
  iVar4 = (**(code **)(*plVar5 + 0x2c8))(plVar5,puStack_40,uStack_38 & 0xffffffff);
  if (iVar4 == 0) {
    ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords successfully");
  }
  else {
    ecLog(0x10,1,"DEBUG",
          "[ECSDKAPPManagerImpl]:handleRegisterSimilarSoundingWords failed, return value: %d",iVar4)
    ;
  }
LAB_0014f53c:
  if (puStack_40 != auStack_30) {
    operator_delete(puStack_40);
  }
  if (plStack_48 != (long *)0x0) {
    (**(code **)(*plStack_48 + 8))();
  }
  return iVar4;
}

